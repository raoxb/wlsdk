# wl.aar SDK 分析总结

## 1. 基本结构
- `wl.aar` 为 AAR/ZIP。解包后包含：
  - `AndroidManifest.xml`（仅 `package="com.wl.ad"`，`minSdkVersion=21`，无权限/组件声明）
  - `classes.jar`（约 70 个 class，重度混淆）
  - `jni/armeabi-v7a`、`jni/arm64-v8a`：`libspringIns.so`、`libsecsdk.so`
  - `libs/commons-math3-3.6.1.jar`
  - `assets/zlodai.dat`（约 60KB，内容疑似加密/压缩）

## 2. Java 层可见 API（壳）
- `a.WJSdk`：
  - `getInstance()` / `init(Context,String)` / `isConfigReady()`
  - `getPackageName(Context,String)`
  - `setAdActivities(List<String>, List<String>)`
- `a.backwebview.SpringUtil`：
  - `getMyInstaData(byte[])`（native）
  - `getWeijuData(byte[])`（native）
- `com.wl.ad.WJContentProvider`：CRUD + `onCreate()`（全部调用 native 分发）
- `com.netease.nis.sdkwrapper.Utils`：
  - `rL(Object[])`（native 分发入口）
  - `rD(String,String)`（Base64 + RC4 风格解码）
  - `showRiskMessage(...)` 等辅助

> 结论：Java 层大多为壳，核心逻辑下沉到 native `.so`。

## 3. Native 库总体情况
- `libspringIns.so`
  - AArch64，Obfuscator-LLVM（clang 4.0.1）编译痕迹，已 strip。
  - 导出 JNI：`getMyInstaData`、`getWeijuData`、`JNI_OnLoad`。
- `libsecsdk.so`
  - 符号极少，`dynsym` 仅 1 个已定义函数且名称被异常字符混淆；未见 `JNI_OnLoad` 或 `Java_*` 导出名。
  - 存在 JNI 相关调用，但字符串被 XOR 混淆；疑似通过运行时解码与反射实现功能。
  - 解码后字符串显示其关注 `/proc/self/maps`、`/proc/self/exe`、系统 `pm path` 等，疑似反调试/反 Hook/包名探测。

## 4. `libspringIns.so` 反编译结果（核心逻辑）
### 4.1 JNI_OnLoad 注册
`JNI_OnLoad` 中注册到类：
- `a/backwebview/SpringUtil`
- 方法：`getMyInstaData`、`getWeijuData`
- 签名：`([B)Ljava/lang/String;`

### 4.2 getMyInstaData / getWeijuData
两者均为“壳”，逻辑：
1. `NewStringUTF(<固定字符串>)`
2. 调用 `processData(JNIEnv, jobject, byte[], jstring)`
3. 返回结果

### 4.3 processData 行为（已解混淆常量）
`processData` 使用 **Java Crypto AES 解密**：
- `FindClass("javax/crypto/Cipher")`
- `getInstance("(Ljava/lang/String;)Ljavax/crypto/Cipher;")`
- `FindClass("javax/crypto/spec/SecretKeySpec")`
- `SecretKeySpec.<init>(byte[], "AES")`  签名：`([BLjava/lang/String;)V`
- `Cipher.init(DECRYPT_MODE, keySpec)` 签名：`(ILjava/security/Key;)V`
- `Cipher.doFinal(byte[])` 签名：`([B)[B`
- 输出 `byte[]` -> `std::string` -> `NewStringUTF` -> 返回 `String`

> 结论：`getMyInstaData/getWeijuData` 本质是 **AES 解密 byte[] 并返回 String**。

### 4.4 Key 字符串
- `getMyInstaData` 传入 `DAT_002220f0`
- `getWeijuData` 传入 `DAT_00222110`
- 两者在 **`.datadiv_decode...` 运行后**被还原为 **16 bytes ASCII key**：
  - `DAT_002220f0`：`"weiju@123[con]#1"`（hex：`77 65 69 6a 75 40 31 32 33 5b 63 6f 6e 5d 23 31`）
  - `DAT_00222110`：`"weiju@123[vpn]#1"`（hex：`77 65 69 6a 75 40 31 32 33 5b 76 70 6e 5d 23 31`）

> 说明：`processData` 直接用该 jstring 的 UTF-8 字节构造 `SecretKeySpec`，未发现额外变换；Key 长度为 16 bytes，符合 AES-128。

### 4.5 `.datadiv_decode...` 常量解码
- `.init_array` 中包含 `_datadiv_decode16324747205424305931`（入口 `0x001f5468`），在 `JNI_OnLoad` 之前运行。
- 该函数为大量 SIMD/位运算，对 `DAT_002220f0 / DAT_00222110` 等常量进行原地还原。
- 使用 Ghidra Jython emulator 运行该函数后，内存中 key 变为可读 ASCII（见 4.4）。
- 解码前（静态内存中的初始值）为：
  - `DAT_002220f0`：`8f 9d 91 92 8d b8 c9 ca cb a3 9b 97 96 a5 db c9 f8`
  - `DAT_00222110`：`b9 ab a7 a4 bb 8e ff fc fd 95 b8 be a0 93 ed ff ce`

### 4.6 Key 生成/变换进一步分析结论
- `FUN_001169e8` 实际是 `std::string` 的构造/拷贝逻辑：  
  - 调用 `std::char_traits<char>::length(param_2)` 计算长度  
  - 调用 `std::string::_M_range_initialize(param_1, param_2, local_68)`  
  - **未观察到任何额外变换/解码**
- `processData` 使用 `std::string::size/c_str` 直接构造 `SecretKeySpec` 的 key byte[]  
  -> **key 即 `.datadiv_decode...` 还原后的 DAT 常量字节（见 4.4）**

### 4.7 `getWeijuData` 密文与解密验证
- 发现 `ILil.I1I` 中硬编码 Base64 串，`Base64.decode` 后传入 `SpringUtil.getWeijuData(byte[])`。
- 使用 key `"weiju@123[vpn]#1"`（AES-128, ECB, PKCS5/7 padding）成功解密，结果为 JSON 列表：
  - 字段：`packageName` + `weight`
  - 示例（截取）：
    - `com.whatsapp` / `100`
    - `com.instagram.android` / `100`
    - `org.telegram.messenger` / `200`
    - `com.sec.android.app.sbrowser` / `10`
- 解密完整结果已保存：`ghidra_out/getWeijuData_decrypted.json`

### 4.8 `getMyInstaData` 调用点追踪（当前结论）
- 在 `classes.jar` 中未找到任何直接调用 `SpringUtil.getMyInstaData` 的字节码引用（仅声明 native 方法）。
- 扫描 `classes.jar` / `libspringIns.so` / `libsecsdk.so` 的可疑 Base64 字符串，未发现可用 key `"weiju@123[con]#1"` 解出的本地密文。
- 发现 URL 常量：`https://api.insta.cyou`  
  - 位于 `IL1Iii/ILil$ILil.IL1Iii()`（返回该 URL 的静态方法）。
  - 该方法在 `classes.jar` 内未发现直接引用，可能由 `Utils.rL(...)` 的 native 分发或外部宿主调用触发。
  
> 结论：`getMyInstaData` 更可能用于**运行时/远程数据**（例如从上述 API 获取密文），而非本地硬编码。

### 4.9 `libsecsdk.so` 初步逆向（字符串解码/自检痕迹）
- 发现 XOR 字符串解码函数 `FUN_00157f80`：使用 8 字节 key `01 02 03 04 05 06 07 08` 对内置字符串解码。
- 解码后字符串集中在：
  - 反射/系统信息：`android/app/ActivityThread`、`currentActivityThread`、`android/os/Build$VERSION`、`SDK_INT`
  - 包信息读取：`ApplicationInfo`、`PackageItemInfo`、`packageName`、`/AndroidManifest.xml`
  - 进程/映射：`/proc/self/exe`、`/proc/self/maps`
  - shell 命令：`/system/bin/pm path %s | /system/bin/sed 's/package://'`
  - 反射签名：`java/lang/Class`、`()Ljava/lang/String;`、`(Ljava/lang/String;)Ljava/net/URL;`
  - 其他：`com/netease/nis/wrapper/MyJni`（classes.jar 未发现）
- 另有多处疑似 inflate/zlib 的解压流程（如 `FUN_001613f0`、`FUN_00160c48`），可能用于运行时解包/还原更深层逻辑。
- `dynsym` 仍未见 `JNI_OnLoad`/`Java_*` 导出名，推测通过反射或自定义加载路径进入。

### 4.10 `Utils.rL(...)` 进一步追踪（Java wrapper 分发规律）
- `Utils.rL(Object[])` 是 Java 层统一 native 分发入口；大量类/方法仅做参数装箱并转发。
- 典型包装模式（以 `a.WJSdk` 为例）：`Object[] = {this/args..., opcode_int, token_long}`，随后 `Utils.rL(...)`。
- `opcode_int` 与 `token_long` 存在固定线性关系：  
  `token_long = 1767495967534 + opcode_int`（在 243 条样本中恒成立）。
- `a.WJSdk` 对应的 opcode：
  - `getInstance` -> `220`（token `1767495967754`）
  - `getPackageName` -> `221`（token `1767495967755`）
  - `init` -> `222`（token `1767495967756`）
  - `isConfigReady` -> `223`（token `1767495967757`）
  - `setAdActivities` -> `224`（token `1767495967758`）
- `com.wl.ad.WJContentProvider` 对应的 opcode：
  - `delete` -> `226`（token `1767495967760`）
  - `getType` -> `227`（token `1767495967761`）
  - `insert` -> `228`（token `1767495967762`）
  - `onCreate` -> `229`（token `1767495967763`）
  - `query` -> `230`（token `1767495967764`）
  - `update` -> `231`（token `1767495967765`）
- 已生成全量映射表（246 条），可用于反向定位 `libsecsdk.so` 中的 dispatch case。

### 4.11 `libsecsdk.so` dispatch 静态定位尝试（当前结论）
- 在 `libsecsdk.so` 中**未发现** `opcode_int`（220~231）作为立即数的静态引用；`FindOpcodeFunctions` 仅发现 `224` 的零散出现，推断为无关常量而非 dispatch 入口。
- 扫描可读非执行段，**未找到**连续函数指针表（8+ 项）指向 `.text/.note.gnu.text`，说明 dispatch 表**可能不以明文静态数组存在**。
- `INIT_ARRAY` 位于 `.note.gnu.content`（`0x00169b00`），包含 3 个 **R_AARCH64_RELATIV** 重定位项，指向：
  - `0x00155504` / `0x001555b4` / `0x00155d08`
  - 这些初始化函数集中调用 `0x0015fa14/0x0015fa24/0x0015fa34` 等解码/处理逻辑，并触发 `0x001572c0/0x001572c8` 分支，**更像运行期解包/解混淆入口**。
- 综上：`rL` 的真实 dispatch 很可能在**运行期解码或构造**，静态分析难以直接建立 opcode->函数映射。

### 4.12 init/解码路径进一步拆解（libsecsdk）
- `FUN_0015fa14/24/34/68` 为**简单算术/位运算封装**，用于构造“黑盒条件”：
  - `FUN_0015fa14(a,b) = a + b`
  - `FUN_0015fa24(a,b) = a - b`
  - `FUN_0015fa34(a,b) = (a % 0x1000) * (b % 0x1000)`
  - `FUN_0015fa68(x) = ((1 << (x & 0x1f)) & DAT_0016b5a0) != 0`
- `FUN_001572c0` 是空函数；大量 `if ((calc & 1) != 0) return ...` 仅用于**不透明谓词**，真实逻辑在条件失败分支继续执行。
- `INIT_ARRAY` 入口 `FUN_00155504 / FUN_001555b4 / FUN_00155d08` 主要执行：
  - 环境/进程检查与若干全局初始化；
  - 通过 XOR 常量解码本地数据（如 `DAT_0016a0d0`、`DAT_0016a140` 等）；
  - 调用 `FUN_0015d170`、`FUN_00156548` 等流程。
- `FUN_0015d170` 显示出 **解析 `/proc/self/maps`** 的典型逻辑（读取、扫描区间、检查权限位），与早先解出的字符串痕迹吻合，推测是反调试/反 Hook 自检。
- `dynsym` 中唯一已定义符号位于 `0x0002f55b`，落在 `.note.gnu.proc` 段内；对该地址取字节为 `0x0000b200` 重复序列，**更像数据表而非函数入口**，进一步说明 JNI 入口可能为运行期构造。

### 4.13 XOR 常量解码（/proc/self/maps 与解析格式）
- 在 `FUN_0015d170` 相关数据块中，解出如下明文：
  - `DAT_0016a140` ^ `0x161514131211100f` -> `"/proc/se"`
  - `DAT_0016a148` ^ `0x1d1c1b1a191817` -> `"lf/maps"`
  - 合并为 `"/proc/self/maps"`
  - `DAT_0016a0d0` ^ `0x24232221201f1e1d` -> `"%lx-%lx "`
  - `DAT_0016a0d8` ^ `0x2c2b2a2928272625` -> `"%4s %*x "`
  - `DAT_0016a0e0` ^ `0x34333231302f2e2d` -> `"%*x:%*x "`
  - `DAT_0016a0e8` ^ `0x38373635` + `DAT_0016a0ec` ^ `0x39` -> `"%*d%n"`
- 拼接后的格式串为：`"%lx-%lx %4s %*x %*x:%*x %*d%n"`  
  与解析 `/proc/self/maps` 每行字段的常见逻辑一致，进一步佐证自检/反调试用途。

### 4.14 `DAT_00169e60`/`DAT_00169e00` 区域进一步解析（ELF 载荷线索）
- `DAT_00169e60` 静态值为 `0`，对应 GOT 中 `__stack_chk_fail` 的槽位（`0x00169e60`）。  
  该值被用于 **不透明谓词** 的算术混淆（`+0xb8/+0xbc/+0xc0...`），并非真实数据基址。
- `0x00169e00`~`0x00169fxx` 区域为指针表：**静态值**多落在 `.note.gnu.proc`，但 **RELA 重定位**会改写为 `.note.gnu.content/.note.gnu.text` 中的真实地址（见 4.16）。  
  已输出静态列表：`ghidra_out/libsecsdk_table_ptrs.txt`。
- `FUN_00158510`/`FUN_001586c8` 组合实现 **ELF 解析**：
  - `FUN_00158510` 在目标内存前 0x40 字节内寻找 ELF 魔数（`0x7fELF`）或备用魔数（`0x7fb2b30f`）。
  - `FUN_001586c8` 读取 ELF Header（`e_phoff/e_phnum`），遍历 Program Header，定位 `PT_DYNAMIC`。
  - 相关常量位于 `0x00165550` 与 `0x00165558`（`.note.gnu.text`）。
- `FUN_00155fc8` 是 **载荷解码器**：
  - 以 `x0` 传入的缓冲区地址做原地 XOR 解码；
  - XOR key 取自长度参数 `x1` 的低 8 位（`len & 0xff`），长度也来自 `x1`；
  - 内部调用 `FUN_001572a8`（mprotect/权限修改）并在解码后调用 `thunk_FUN_00163294`（疑似 cache flush）。
- 对 `.note.gnu.proc` 的静态扫描未发现明文 ELF 魔数，推断 **ELF 载荷应在运行期被 XOR 解码** 后才可解析。

### 4.15 尝试离线还原 XOR 载荷（未命中 ELF）
- 以指针表指向的 `.note.gnu.proc` 起始地址为候选，尝试按 `FUN_00155fc8` 逻辑进行离线 XOR：
  - 以 `len` 作为候选（0x10~0x1000 步进 0x10 + 若干大长度），`key = len & 0xff`；
  - 额外尝试 `key = (len+1) & 0xff`；
  - 检测解码后起始 4 字节是否为 `0x7fELF` 或 `0x7fb2b30f`。
- 结果：未发现可疑 ELF 头部。后续发现此处未考虑 **RELA 重定位**，真实 `offset/len` 位于 `.note.gnu.content`（见 4.16）。

### 4.16 RELA 重定位揭示真实指针表 + 解码 FUN_00163310（.note.gnu.text）
- 动态重定位显示：`0x69e30..0x69fe0` 的指针表在加载时会被 `R_AARCH64_RELATIV` 重写，**addend 多落在 `.note.gnu.content`**（`0x69b00` 起），而非 `.note.gnu.proc`。
- `DAT_00169ee0 -> 0x6b5c0`，该处内存为 `{0x63310, 0x2214, ...}`；`DAT_00169fd0 -> 0x6b5b8`，该处内存为 `{0x0, 0x63310, 0x2214, 0}`。  
  -> `FUN_00156548` 实际使用 **offset=0x63310、len=0x2214**，`base=*DAT_00169fd0=0`。
- 以 `key = (len & 0xff) = 0x14` 对 `.note.gnu.text@0x63310` 长度 `0x2214` 进行 XOR 解码后，得到 **有效 AArch64 代码**（非 ELF）。  
  -> 该块是被伪装为 “SVE 垃圾指令” 的 **`FUN_00163310` 真身**。
- Capstone 反汇编显示该函数大量写入 `0x6bb88..0x6bd28`（`DAT_00169f90` 表），推测为**运行期函数指针表初始化/导入表构建**。
- 输出文件：
  - `ghidra_out/decoded_FUN_00163310_capstone.asm`（解码后完整汇编，2181 条指令）
  - `ghidra_out/libsecsdk_FUN_00163310_asm.txt`（解码前“假函数体”，仅 2 条指令）

### 4.17 枚举 RELA 指向的 `.note.gnu.content`（未发现新的 {offset,len}）
- 解析 `readelf -r --use-dynamic` 的 RELA addend：落在 `.note.gnu.content` 的地址仅有  
  `0x6a008 / 0x6a130 / 0x6b550 / 0x6b5a8 / 0x6b5b0 / 0x6b5b8 / 0x6b5c0 / 0x6b9e0 / 0x6ba30 / 0x6bb50 / 0x6bb88`。
- 在这些块内扫描 `{offset,len}` 形式的 qword 对，**仅出现已知的 `0x63310/0x2214`**（位于 `0x6b5a8+0x18`、`0x6b5b0+0x10`、`0x6b5b8+0x08`、`0x6b5c0+0x00` 的多处复制）。
- 对 `.note.gnu.content` 的全量扫描会出现一些“看似 `{offset,len}` 的假阳性”（如 `0x1350/0x15b38`），但它们不在 RELA 指向块内，且 XOR 解码未见 ELF/可读头部，**更像巧合数据**。
- 输出文件：
  - `ghidra_out/decoded_candidate_pairs.txt`
  - `ghidra_out/decoded_candidate_pairs_rela.txt`
  - `ghidra_out/rela_dump.txt`

### 4.18 反编译解码后的 `FUN_00163310`（函数指针表初始化）
- 将 `.note.gnu.text@0x63310` XOR 解码后的字节 **写回** 得到 `extracted/libsecsdk_decoded.so`，重新导入 Ghidra 后成功反编译。
- `FUN_00163310` 主要作用：将 `DAT_0016bb88..0x16bd28` 初始化为 **导入函数指针表**（指向 GOT/PLT 槽位），供后续代码通过表调用 libc/dl 函数。
- 解析出的映射（节选）：
  - `DAT_0016bb88 <- DAT_00169ef0 (dlopen)`
  - `DAT_0016bb90 <- DAT_00169f30 (dlsym)`
  - `DAT_0016bb98 <- DAT_00169e50 (dlclose)`
  - `DAT_0016bba0 <- DAT_00169e38 (dladdr)`
  - `DAT_0016bbb0 <- DAT_00169e48 (mmap)`
  - `DAT_0016bbb8 <- DAT_00169df8 (munmap)`
  - `DAT_0016bbc0 <- DAT_00169fc8 (mprotect)`
  - `DAT_0016bbd0 <- DAT_00169ed8 (read)`
  - `DAT_0016bbd8 <- DAT_00169e90 (write)`
  - `DAT_0016bbe8 <- DAT_00169f38 (fopen)`
  - `DAT_0016bbf0 <- DAT_00169e10 (fgets)`
  - `DAT_0016bbf8 <- DAT_00169f28 (fread)`
  - `DAT_0016bc00 <- DAT_00169f88 (fwrite)`
  - `DAT_0016bc08 <- DAT_00169f48 (fclose)`
  - `DAT_0016bc10 <- DAT_00169f50 (strcmp)`
  - `DAT_0016bc18 <- DAT_00169ee8 (strncmp)`
  - `DAT_0016bc20 <- DAT_00169dd8 (strcpy)`
  - `DAT_0016bc28 <- DAT_00169ef8 (strncpy)`
  - `DAT_0016bc30 <- DAT_00169f40 (memset)`
  - `DAT_0016bc38 <- DAT_00169e18 (memcpy)`
  - `DAT_0016bc40 <- DAT_00169f08 (memcmp)`
  - `DAT_0016bc48 <- DAT_00169fb8 (strlen)`
  - `DAT_0016bc50 <- DAT_00169e28 (malloc)`
  - `DAT_0016bc58 <- DAT_00169e88 (calloc)`
  - `DAT_0016bc60 <- DAT_00169ff0 (free)`
  - `DAT_0016bc68 <- DAT_00169f18 (sscanf)`
  - `DAT_0016bc78 <- DAT_00169de8 (pclose)`
  - `DAT_0016bc80 <- DAT_00169de0 (memmove)`
  - `DAT_0016bc88 <- DAT_00169e08 (getenv)`
  - `DAT_0016bc90 <- DAT_00169ec8 (strstr)`
  - `DAT_0016bc98 <- DAT_00169e20 (readlink)`
  - `DAT_0016bca0 <- DAT_00169f00 (strtok)`
  - `DAT_0016bca8 <- DAT_00169e40 (lseek)`
  - `DAT_0016bcb0 <- DAT_00169f98 (pthread_mutex_lock)`
  - `DAT_0016bcb8 <- DAT_00169f58 (pthread_mutex_unlock)`
  - `DAT_0016bcc0 <- DAT_00169e80 (basename)`
  - `DAT_0016bcc8 <- DAT_00169f68 (sprintf)`
  - `DAT_0016bcd0 <- DAT_00169df0 (snprintf)`
  - `DAT_0016bcd8 <- DAT_00169f70 (strcspn)`
  - `DAT_0016bce0 <- DAT_00169eb8 (fseek)`
  - `DAT_0016bce8 <- DAT_00169e78 (uname)`
  - `DAT_0016bcf0 <- DAT_00169f80 (stat)`
  - `DAT_0016bcf8 <- DAT_00169e98 (fstat)`
  - `DAT_0016bd00 <- DAT_00169fa8 (atoi)`
  - `DAT_0016bd08 <- DAT_00169fa0 (exit)`
  - `DAT_0016bd10 <- DAT_00169e58 (abort)`
  - `DAT_0016bd18 <- DAT_00169fe8 (raise)`
  - `DAT_0016bd20 <- DAT_00169f20 (sigaction)`
  - `DAT_0016bd28 <- DAT_00169ff8 (sigprocmask)`
- 未解析符号：
  - `DAT_0016bbc8 <- DAT_00169fc0`（指向 `.note.gnu.text` 内部 thunk）
  - `DAT_0016bbe0 <- DAT_00169fd8`（指向 `.note.gnu.text` 内部 thunk）
- 输出文件：
  - `extracted/libsecsdk_decoded.so`
  - `ghidra_out/dec/FUN_00163310_00163310.c`
  - `ghidra_out/FUN_00163310_table_map.txt`

### 4.19 函数指针表的真实用途（定位符号解析/ELF 重定位链）
- 对 `DAT_00169f90`（表基址）做 xrefs 与 decompile 后，确认大量代码以 **`DAT_00169f90 + offset`** 形式调用 libc/dl。
- 关键函数：
  - `FUN_0015bbdc`：符号解析核心，使用 `dladdr + dlsym + strstr + free` 等；对一组 XOR 字符串做匹配，逐级尝试从已加载库/LD_PRELOAD 中解析符号。
  - `FUN_0015b950`：读取 `LD_PRELOAD`，用 `strtok` 拆分，`dlopen` 逐个加载并缓存 handle，再经 `dlsym` 解析符号。
  - `FUN_0015c8b4`：`dlsym` 的薄封装（`DAT_00169f90 + 0x8`）。
  - `FUN_0015a594`：**ELF 重定位处理**（按类型 0x101/0x104/0x401/0x402/0x403/0x408 分支），调用 `FUN_0015bbdc` 解析符号名后写回 GOT/重定位地址，表明加载的 payload 为完整 ELF。
- `FUN_0015e040` 解析 `/proc/self/maps`，调用表内未知 thunk：
  - `DAT_00169f90 + 0x40`：用法等价 `open("/proc/self/maps",0)` -> **推测为 open/openat 包装**；
  - `DAT_00169f90 + 0x58`：在结束时关闭 fd -> **推测为 close 包装**。
- 推论：`libsecsdk` 自带 **迷你 ELF loader**，并通过 `FUN_0015a594` + `FUN_0015bbdc` 解析/重定位动态符号，`Utils.rL` 的真实 dispatch 很可能位于 **后续解出的 ELF payload**。
- 输出文件：
  - `ghidra_out/xrefs_DAT_00169f90_decoded.txt`
  - `ghidra_out/xrefs_FUNPTR_table.txt`
  - `ghidra_out/funptr_usage_map.txt`
  - `ghidra_out/dec/FUN_0015bbdc_0015bbdc.c`
  - `ghidra_out/dec/FUN_0015b950_0015b950.c`
  - `ghidra_out/dec/FUN_0015a594_0015a594.c`

### 4.20 DAT_0016bb50/0016bb10 的运行时回填 + 解压器线索
- 在 `0x0015f340` 附近的反汇编显示：
  - `DAT_0016bb50` 被当作 **函数指针**调用（`blr x8`），返回值写回 `DAT_0016bb58`；调用前会检查 `DAT_0016bb60`。
  - 传参使用 `DAT_0016bb10~DAT_0016bb40`（一组 7 个 qword）。
- `.note.gnu.content` 中对应区域（`0x6bb10~0x6bb60`，文件偏移 `0x57b10~0x57b60`）**全为 0**，且静态 xrefs 只有读取、**没有写入**：
  - 说明这些值 **必须在运行时被回填**，高度怀疑由 **解出的 payload** 写入，并注册回调到 `DAT_0016bb50`。
- 反编译新增确认：
  - `FUN_00160c48` / `FUN_001613f0` 实现 **inflate 类解压流程**（滑动窗口 + Huffman/表驱动），但 **没有任何静态调用点**；仅 `FUN_00160c48 -> FUN_001613f0` 的内部调用。
  - 表明解压入口很可能位于 **动态解码/加载的代码**中。
- `.note.gnu.content` 扫描结果（见输出文件）：
  - 存在大量指向 `.note.gnu.proc` 的 **offset 值**（如 `0x175a8/0x175b0/0x175b8/0x175c0` 等），并伴随大量 `0x750/0x800/0x900` 等尺寸常量，**疑似解压表/块描述**。
  - 唯一明确的 `{offset,len}` 对为 **`0x63310/0x2214`**（已对应解码后的 `FUN_00163310`）。
- 对 `.note.gnu.proc` 的候选偏移做 **zlib/raw/gzip** 探测：
  - 仅 `0x15b38` 在 raw deflate 下能解出 1 字节数据；
  - 未发现 `ELF`/`dex`/`PK` 等头部 -> **未见直接标准压缩流**。
- 输出文件：
  - `ghidra_out/xrefs_DAT_0016bb50_decoded.txt`
  - `ghidra_out/xrefs_DAT_0016bb58_decoded.txt`
  - `ghidra_out/xrefs_DAT_0016bb60_decoded.txt`
  - `ghidra_out/xrefs_DAT_0016bb10_range.txt`
  - `ghidra_out/dec/FUN_0015f358_0015f358.c`
  - `ghidra_out/dec/FUN_0015f3a0_0015f3a0.c`
  - `ghidra_out/dec/FUN_0015f364_0015f364.c`
  - `ghidra_out/disasm_0015f340.txt`
  - `ghidra_out/dec/FUN_00160c48_00160c48.c`
  - `ghidra_out/dec/FUN_001613f0_001613f0.c`
  - `ghidra_out/xrefs_FUN_00160c48.txt`
  - `ghidra_out/xrefs_FUN_001613f0.txt`
  - `ghidra_out/xrefs_DAT_00169ec0.txt`
  - `ghidra_out/note_content_scan.txt`
  - `ghidra_out/note_proc_zlib_probe.txt`

### 4.21 Unidbg 半动态：init 解码生效 + DAT_0016bb50 回填
- 环境：使用 **原始 `extracted/libsecsdk.so`**（未预先解码）；`unidbg` 在 init 中自动对 `.note.gnu.text` 进行运行时解码。
- 观察到 **运行时解码写入**：
  - 在 `PC=0x12056290` 附近对 `0x12063310~` 连续写入（解码后 AArch64 指令流），说明 **0x63310 区域是动态解码目标**。
  - 该解码对应此前静态分析的 `FUN_00163310` 区段。
- 关键回填：
  - `DAT_0016bb50` 在 init 期间被写入 `0x1205829c`（后续稳定为该值）。
  - `DAT_0016bb10~0x0016bb40` 仍为 0（init/JNI_OnLoad 后未回填）。
- `0x1205829c` 对应 **`0x0015829c`** 小型 wrapper：
  - 指令序列：`sxtw x1,w1 -> bl 0x001577ec -> sxtw x0,w0 -> ret`；
  - 说明 `DAT_0016bb50` 实际指向 **`FUN_001577ec` 的参数修饰入口**（见 `ghidra_out/disasm_0015829c.txt`）。
- 说明：
  - 直接加载 **已解码文件** 会导致运行时解码“反向编码”，触发 SVE/UNDEF；改用原始 so 后解码正常。
  - `DAT_0016bb50` 很可能是后续回调入口，需进一步定位 `0x1205829c` 对应函数。
- 相关实现/脚本：
  - `tools/unidbg/unidbg-android/src/test/java/com/wlsdk/WlSecSdkTrace.java`
  - `tools/unidbg/unidbg-android/src/test/java/com/wlsdk/WlSecSdkTraceTest.java`

### 4.22 Unidbg 半动态：调用 DAT_0016bb50（FUN_001577ec wrapper）
- 使用回填后的 `DAT_0016bb50=0x1205829c` 直接调用（参数构造）：
  - `param_1`：0x80 字节输入缓冲；
  - `param_2`：0x80；
  - `param_3`：0x200 字节输出结构缓冲；
  - `param_4`：0x80；
  - `param_5/param_6`：0；
  - `param_7`：字符串 `"test-key-seed"`。
- 结果：
  - 返回值恒为 `128`（0x80）；
  - 输出缓冲 `dst[0:0x80]` 被填充为一段看似伪随机的 0x80 字节序列；
  - **未观察到** `DAT_0016bb10~0x0016bb40` 的写入（watch 无触发）。
- 说明：`DAT_0016bb50` 更像是 **数据变换/派生函数入口**，并非直接回填全局表；后续可能需要找到其上层调用者或真实参数来源。
- 输出文件：
  - `ghidra_out/unidbg_trace_cb.txt`

### 4.23 Unidbg 半动态：`weiju@123[...]#1` seed 对输出的影响
- 在同一回调入口 (`DAT_0016bb50 -> 0x1205829c`) 下，分别用以下 seed 触发：
  - `"test-key-seed"`
  - `"weiju@123[con]#1"`
  - `"weiju@123[vpn]#1"`
- 观察到的输出特征（`dst[0:0x80]`）：
  - 前 0x40 字节呈 **16 字节块重复**（4 次重复），且 **随 seed 变化**：
    - `test-key-seed`：重复块为 `24 5a 26 24 da 56 5a 32 da 26 5a 5a 24 24 5a 26`
    - `weiju@123[con]#1`：重复块为 `49 29 39 3b 49 67 c9 cb c9 79 29 39 3b 79 29 c9`
    - `weiju@123[vpn]#1`：重复块为 `49 29 39 3b 49 67 c9 cb c9 79 4b 47 3b 79 29 c9`
  - 后 0x40 字节为 **非重复伪随机样式**，且随 seed 改变。
- 结论（当前推断）：
  - `DAT_0016bb50` 产出的 0x80 字节中，**前半段可能是固定长度的 key/中间态块**，直接受 seed 字符串影响；
  - `weiju@123[con]#1` 与 `weiju@123[vpn]#1` 的差异主要体现在 **前 0x40 的重复块**与后半段随机块，提示 seed 内容进入了派生流程；
  - init/JNI_OnLoad 后输出一致，说明回调本身 **不依赖额外全局回填**。

### 4.24 Unidbg 半动态：FUN_001577ec 栈中间态捕获
- 在 `FUN_001577ec` 入口抓取 `SP`，回调返回后读取 `SP-0x400 .. SP+0x400` 栈区并做 diff。
- 结果要点（各 seed 表现一致）：
  - **seed 字符串本体**被复制到栈区（约 `SP-0x100` 附近），说明 `param_7` 进入了本地缓冲。
  - 栈中出现 **固定长度 0x40 的派生块**（约 `SP-0xC0` 附近，连续 4 行 × 16 字节）：
    - `test-key-seed`：`50 3f 55 50 f7 3d 3f 4b f7 55 3f 3f 40 50 3f 55 ...`（共 0x40）
    - `weiju@123[con]#1`：`3e 4c 50 51 3c 27 f8 f9 fa 22 4a 56 55 24 0a f8 ...`
    - `weiju@123[vpn]#1`：`3e 4c 50 51 3c 27 f8 f9 fa 22 3d 37 55 24 0a f8 ...`
  - 该 0x40 块 **随 seed 变化**，且与 `dst[0:0x40]` 不同（栈扫描未命中输出块），与反编译中的 `auStack_c0[64]` 行为吻合（先由 `FUN_00157760` 生成，再参与 XOR/混合）。
- 初步结论：
  - `FUN_00157760(param_7, auStack_c0)` 很可能是 **seed -> 0x40 派生块**的核心；
  - `dst[0:0x40]` 由输入缓冲 + `auStack_c0` 混合得到（符合反编译的 XOR 路径）。
  - 已用 `test-key-seed` 验证：`dst[0:0x10] == src[0:0x10] XOR auStack_c0[0:0x10]`（日志中可重算）。

### 4.25 还原 `auStack_c0`（作为候选“可读 key”中间态）
- 依据 `dst = src XOR auStack_c0`，对 `weiju@123[...]#1` 直接计算 `auStack_c0 = src XOR dst`（src 为 seed 循环填充 0x40）。
- `weiju@123[con]#1` 的 `auStack_c0[0:0x40]`：
  - `3e 4c 50 51 3c 27 f8 f9 fa 22 4a 56 55 24 0a f8`
  - 重复 4 次（总 0x40）。
- `weiju@123[vpn]#1` 的 `auStack_c0[0:0x40]`：
  - `3e 4c 50 51 3c 27 f8 f9 fa 22 3d 37 55 24 0a f8`
  - 重复 4 次（总 0x40）。
- 说明：
  - 该 0x40 块与栈捕获吻合，应该就是 `FUN_00157760` 的输出（即 seed 派生块）。
  - 这块本身非可打印字符串，但可作为 **可复现的 key/中间态** 输出。

### 4.26 `auStack_c0` 作为 AES key 的有效性验证（getWeijuData）
- 从 `ILil/I1I.class` 提取 Base64 密文（长度 4056，解码后 3040 字节）。
- 使用 AES-128-ECB 解密验证：
  - `key = "weiju@123[vpn]#1"`：可成功解出 JSON（与 4.7 一致）。
  - `key = "weiju@123[con]#1"`：解密结果非 UTF-8（乱码）。
  - `key = auStack_c0[0:0x10]`（vpn/con 版本）：解密结果非 UTF-8（乱码）。
- 结论：
  - `processData` 使用 **原始 16 字节 key 字符串**（`weiju@123[...]#1`），并未使用 `auStack_c0` 派生块作为 AES key。
  - `auStack_c0` 更可能用于 **libsecsdk 内部的派生/混淆流程**，与 `libspringIns` 的 AES 解密路径无直接替换关系。
- 验证日志：
  - `ghidra_out/au_key_verify.txt`

### 4.27 FUN_00157760 公式还原（seed -> 0x40 派生块）
- 关键反编译（`FUN_00157760`）显示：
  - `DAT_00169f90 + 0xc0` 为 `strlen`（表偏移对齐验证）；
  - `DAT_00169f90 + 0xa8` 为 `memset`（在 `FUN_001577ec` 中先将 `auStack_c0` 置为 `0xD7`）。
- 核心算法（`seed` 为 `param_1`，`buf` 为 `param_2`）：
  - `len = strlen(seed)`
  - `buf[0..63]` 预置为 `0xD7`
  - 循环 `i=0..63`（当 `len <= 0x40` 时）：
    - `buf[i] = (buf[i] + (len ^ seed[i % len])) & 0xFF`
- 因此可简化为公式：
  - `auStack_c0[i] = (0xD7 + (len ^ seed[i % len])) & 0xFF`, `i in [0,63]`
- 结果解释：
  - 当 `len == 16`（`weiju@123[...]#1`），0x40 输出就是 **16 字节块 ×4**，与栈捕获/反算完全一致。

### 4.28 FUN_001577ec 的真实调用链与 seed 构造来源
- 真实调用链（静态追踪）：
  - `FUN_00158944` → `FUN_001582bc` → `FUN_0015f428` → `DAT_0016bb50` → `FUN_0015829c` → `FUN_001577ec`
- `FUN_001582bc` 会设置 `*DAT_00169fb0 = FUN_0015829c`，因此真正执行的是 `FUN_001577ec`。
- `FUN_00158944` 中 `param_7`（seed）来自拼接缓冲 `lVar5`，其组成依赖多个条件位：
  - **lVar16**：主字符串
    - 若 `*plVar17 == 0`，则 `lVar16 = FUN_0015e458()`（通过 `ActivityThread.currentActivityThread` 链路读取 **packageName**）。
    - 若 `*plVar17 != 0`，则 `lVar16` 取自 `param_2` 相关结构内的字符串（并拷贝到 `param_1[0x1b]`）。
  - **lVar8**：`FUN_0015ebdc()` 的返回值（当 `flag bit3` 启用）
    - 反汇编显示 `FUN_0015ebdc` 仅为 `return *(ctx + 0x10)`，其中 `ctx` 来自 `FUN_0015e3f4()` 的全局上下文（`DAT_0016bb08`）。
  - **lVar9**：`FUN_0015ebe4(uVar6, uVar13)`（当 `flag bit4` 启用）
    - 反汇编显示该函数：若 `uVar6->vtable[0x30]` 调用成功，则返回 `uVar13`，否则返回 `0`。
    - 其中 `uVar13 = param_1[0x1b]`（即 `lVar16` 的拷贝）。
- seed 的拼接逻辑：
  - 若 `DAT_0016b9e4 == 0`：按顺序把 `lVar16` / `lVar8` / `lVar9` 依次拼接到 `lVar5`；
  - 若 `DAT_0016b9e4 != 0`：`lVar5` 被填充为 `0x5c`（反斜杠）重复的 8 字节（作为 fallback seed）。

### 4.29 Unidbg 动态：捕获 FUN_001582bc 的 param_7
- 在 unidbg 中 hook `FUN_001582bc` 入口，打印 `x0..x6` 并尝试读取 `param_7`（seed 字符串）。
- 观察（仅 init/JNI_OnLoad 路径）：
  - 绝大多数调用 `x6` 为 `0x3f` / `0` / `0xffffffffffffffff` 等 **非有效指针**；
  - 少量 `x6` 指向可读内存，但内容为 **非 UTF-8/乱码**（例如 `"���o"` 或空串）。
- 结论：
  - 在当前 unidbg 的初始化路径中，`FUN_001582bc` 多数并未使用可读字符串 seed；
  - 真实的 “packageName 拼接 seed” 可能发生在 **更高层入口**（未触发），需要在具备 Android 上下文时调用相关 API 才能得到可读 seed。

### 4.30 Unidbg 动态：param_7 原始字节 dump
- 为 `FUN_001582bc` 增加 `param_7` 的 64 字节十六进制转储。
- 观察：
  - 多数 `x6` 仍为无效指针（过滤后不再打印）。
  - 少量有效指针内容呈现 **ELF 动态结构特征**（如 `fe ff ff 6f`），并非可读 seed 字符串。
- 结论：当前 init/JNI_OnLoad 触发的调用尚未走到真实 seed 拼接路径。

### 4.31 Unidbg 动态：伪造 JNI 上下文 + 直接调用 FUN_0015e458
- 在 unidbg 中注入自定义 `Jni`（返回 `ActivityThread`/`ApplicationInfo.packageName`），并将 `JNIEnv` 指针写入伪造上下文结构。
- 手工调用 `FUN_0015e458`（`x0` 指向伪造上下文）可返回：
  - `"com.example.app"`（after init / after JNI_OnLoad 均一致）
- 说明：
  - 该验证证明 **JNI 伪造上下文生效**，`FUN_0015e458` 可正常产出 packageName；
  - 但 `FUN_00158944` 的自然路径 **仍未触发** `FUN_0015e458`（无 ActivityThread/field 访问日志），强制 patch 标志位会引发内存读错误，后续需更稳的上下文构造才能无损触发。

### 4.32 FUN_00158944 参数结构捕获 + 手工调用尝试
- 在 `FUN_00158944` 入口抓取真实参数指针：
  - `param_1 = 0xe4fff5d8`（栈结构）
  - `param_2 = 0x1206cbb0`（全局对象结构）
  - `param_3 = 0x12000000`（ELF 基址）
  - `*plVar17 == 0`（满足走 `FUN_0015e458` 的前置条件）
- `param_2` 关键字段（从 dump 解析）：
  - `param_2+0x80 = 0x3`（flags，bit2 未置）
  - `param_2+0x84 = 0x41cf0`（extra）
  - `param_2+0x10 = 0x150`（控制位，bit4=1）
- 手工调用：
  - 将 `param_1` 拷贝到可控内存，设置 `param_2+0x80 |= 0x4` 后调用 `FUN_00158944`；
  - 返回值为 `-1`，且未观察到 `FUN_001582bc` 的 `param_7` 出现可读 seed（`x6` 仍为无效指针）。
- 追加（2026-02-11，unidbg 复跑）：
  - 在手工调用中进一步 **清理 `param_2+0x10` 的 bit3/bit4**（`0x150 -> 0x144`）仍触发 **空指针读**（`address=0x0`），`FUN_00158944` 直接异常返回 `-1`；
  - 说明当前 `param_1` 复制结构仍不满足 `FUN_00158944` 的内存依赖，需考虑在首次真实调用时就 patch 或补齐内嵌指针。
- 结论：
  - 已获得 **真实参数结构与关键字段**，但在当前 unidbg 环境中 `FUN_00158944` 仍无法完整跑通；
  - 结合 `param_2` 的状态（`*plVar17=0`、`param_1[0x1b]=0`），推测 seed 在该路径下 **很可能仅为 packageName**（即 `FUN_0015e458` 的返回值）。

### 4.33 DAT_002220f0 / DAT_00222110 的可读 key 还原
- `strings_at.txt` 中 `DAT_002220f0/00222110` 为 **obfuscation 后的字节**：
  - `DAT_002220f0`（obf）：`8f 9d 91 92 8d b8 c9 ca cb a3 9b 97 96 a5 db c9 f8`
  - `DAT_00222110`（obf）：`b9 ab a7 a4 bb 8e ff fc fd 95 b8 be a0 93 ed ff ce`
- `datadiv_dump.txt` 显示运行期（或解码后）内存已经是可读 ASCII：
  - `DAT_002220f0`：`77 65 69 6a 75 40 31 32 33 5b 63 6f 6e 5d 23 31` → `"weiju@123[con]#1"`
  - `DAT_00222110`：`77 65 69 6a 75 40 31 32 33 5b 76 70 6e 5d 23 31` → `"weiju@123[vpn]#1"`
- 还原关系（从字节比对得到）：
  - `DAT_002220f0`：**每字节 XOR 0xF8** 得到明文（例：`0x8f ^ 0xf8 = 0x77`，`0xc9 ^ 0xf8 = 0x31`）。
  - `DAT_00222110`：**每字节 XOR 0xCE** 得到明文（例：`0xb9 ^ 0xce = 0x77`，`0xff ^ 0xce = 0x31`）。
- 说明：
  - `libspringIns.so_0x001f5468.c` 中大量布尔混淆最终落地到对 `DAT_002220f0/00222110` 的写回；
  - 从输入/输出对照看，**净效果就是常量 XOR 解码**，后续可直接以该 XOR 规则复现 key。

### 4.34 Unidbg：真实调用时自动 patch 仍失败
- 在 `FUN_00158944` **首次真实进入时**自动执行 patch（非手工 probe）：
  - `flags: 0x3 -> 0x7`，`ctrl: 0x150 -> 0x144`，`DAT_0016b9e4=0`；
  - 记录 LR，并尝试在返回点自动恢复（未命中）。
- 结果：
  - 依然在 `libsecsdk.so+0x55d08` 发生 **0x0 读异常**，流程未返回，未捕获 seed；
  - 因异常提前终止，自动恢复钩子未触发，导致 `flags/ctrl` 维持在修改后状态（后续 probe 显示仍为 `0x7/0x144`）。
- 说明：
  - 当前 crash 点在 `FUN_00158944` 之后更深的路径，说明 **仅改 flags/ctrl 仍不足**；
  - 下一步需补齐 `param_1` 中的内嵌指针或在更早的调用层修复空指针依赖。

### 4.35 Unidbg：修补 JNI/CTX 后可稳定进入 FUN_0015e458，但仍有后续崩溃
- 修补点：
  - `FUN_0015e3f4` 返回的 ctx 指针字段（`*ctx = JNIEnv*`，`ctx+8 = 0`），避免 `FUN_0015e458` 内部对 `JNIEnv` 解引用为 0；
  - `DAT_0016bb08`（CTX 全局）在 `FUN_00158944` 入口同步写入 `JNIEnv`；
  - `WlJni` 对未知 JNI 调用返回 dummy `DvmObject`（避免 `GetObjectClass` 空指针）。
- 结果：
  - `FUN_00158944` 可执行到更深路径，但仍在 `0x5b5c0` 处发生 **unmapped read**（结构体内指针未初始化，见 `ghidra_out/unidbg_trace_cb.txt`）。
  - 在该崩溃前，`FUN_001582bc` 已被多次调用，但 `param_7` 仍为 **无效指针**（小整数）。

### 4.36 Unidbg：对 `param_7` 注入 fallback seed（用于确认调用链）
- 为避免 `param_7` 无效，临时在 `FUN_001582bc` 入口对 **无效 `x6`** 注入 fallback 指针：
  - fallback 字符串为 `"com.example.app"`（存于 emu 内存）。
- 观察：
  - 在 `probe` 模式下，`param_7` 可稳定读出 `"com.example.app"`；
  - `FUN_00158944` 仍因 `0x5b5c0` 崩溃返回 `-1`，但 **seed 已可捕获**；
  - 说明 **seed 生成链路已贯通**，实际 seed 仍需还原 `lVar5` 的真实构造（当前为 fallback 注入）。

### 4.37 Unidbg：尝试追踪 `lVar5` 构造（malloc/memcpy/strlen/memset）
- 在 `FUN_00158944` 内加入“seed build”追踪与 FUNPTR 表 hook：
  - 从 `DAT_00169f90` 读取 `malloc/memcpy/strlen/memset` 的真实地址并安装 hook；
  - 计划在 `0x58a44~0x58b10` 的拼接路径（malloc + memset + strlen + memcpy）记录参数与缓冲区内容。
- 结果（当前稳定路径）：
  - `malloc/memcpy/strlen` **未触发**，原因是流程在 `0x58a0c`（`tbnz w3,#2`）跳转到 `0x58d24`；
  - `0x58d24` 路径中 `FUN_0015f2e4()` 返回 `0`，`cbz` 在 `0x58d38` 直接跳出，**未回到 seed 拼接块**（因此无 `lVar5` 可读）。
- 失败尝试与风险：
  - 试图通过修改 flags/branch 强行进入拼接块时，`unidbg` 出现 **debugger break at 0x1203dcdc** 并阻塞（需要人工 kill），输出见 `ghidra_out/unidbg_trace_cb.txt` 尾部。
- 结论：
  - 目前仍缺“真实拼接路径”的动态日志，关键点是让 `0x58d38` 不提前退出，同时保证下游不会触发 unidbg 调试异常；
  - 可能需要 **在 `FUN_0015f2e4` 上补 stub 返回非 0** 或用更稳的指令级 patch 避免进入 debugger。

### 4.38 Capstone 反汇编：确认 seed 拼接分支与回退路径
- 使用 `python + capstone` 在本地直接反汇编 `0x58944` 片段，输出到：
  - `ghidra_out/libsecsdk_FUN_00158944_seed.asm`
- 关键控制流（摘自反汇编）：
  - `0x58a0c`：`tbnz w3,#2 -> 0x58d24`，bit2 打开时进入 **packageName 分支**；
  - `0x58d24`：`FUN_0015e458()` 返回 `packageName`（写入 `x21`），随后进入拼接路径；
  - `0x58a40`：`strb w0, [x27,#0x9e4]` 将 `DAT_006b9e4` 置 1；
  - `0x58a74`：`cbnz w0, #0x58e20` 命中回退块（写入 `\\\\`），导致 seed 拼接被绕开；
  - `0x58a98/0x58aac/0x58b00/0x58b4c`：`strlen/memcpy` 组合拼接 `x21/x26/x28` 三段字符串。
- 结论：
  - **回退触发点就是 `DAT_006b9e4`**（0x58a40 置 1 → 0x58a74 走回退），需要动态阻断才能进入拼接块。

### 4.39 Unidbg：进入 seed 拼接块并拿到 `lVar5`
- 修复阻塞点：
  - 通过 hook 在 `0x58a40` 强制 `w0=0`，确保 `DAT_006b9e4` 保持 0，跳过 `0x58e20` 回退块；
  - `FUN_0015f2e4` 不再 stub 成 `1`（避免 `x0=0x1` 的非法指针）；
  - `FUN_0015b5c0` 在测试路径被 patch 为 `ret 0`，规避 `0x5b5c0` 的 unmapped read。
- 动态结果（`ghidra_out/unidbg_trace_cb.txt`）：
  - `SEED strlen ptr=... "com.example.app"` → `SEED memcpy ...`，seed 缓冲区被实际写入；
  - `seedBufPtr` 最终字符串为 `"com.example.app"`；
  - 说明当前 flags（bit2=1, bit3/4=0）情况下，**`lVar5` 就是 `packageName`**。
- 进一步推断：
  - `bit3/bit4` 分支分别对应 `FUN_0015ebdc` 与 `FUN_0015ebe4` 生成的附加段（`x26/x28`），
    需在后续分析中启用并补齐 JNI/上下文以拼接更多段。

### 4.40 Unidbg：打开 bit3/bit4，确认 `lVar5` = 三段拼接
- 新增半动态补丁/设置：
  - `flags |= 0x1c`（启用 bit2/bit3/bit4）；
  - `ctx+0x10 -> "seg3"`，`ctx+0x20 -> "seg4"`（模拟 `FUN_0015ebdc`/`FUN_0015f2e4` 输出）；
  - 在 `0x58da4` 强制 `x20+0xd8 = seg4`，并对 `FUN_0015ebe4` 做 `ret x1` patch；
  - 对 `0x58de8` 分支强制 `x0=1`，避免校验失败提前退出。
- 动态日志（`ghidra_out/unidbg_trace_cb.txt`）：
  - `SEED strlen ptr=... "com.example.app"`、`"seg3"`、`"seg4"` 都命中；
  - `param_7 (seed)` 可观测为 **`"com.example.appseg3seg4"`**（部分 run 中尾部出现 `"mple.app"`，原因是拼接缓冲区未完整清零导致残留字节影响 `readCString`，但拼接长度来自 `strlen`，逻辑仍是三段拼接）。
- 结论（当前构造逻辑）：
  - `lVar5` = `x21`（packageName） + `x26`（`ctx+0x10`） + `x28`（`x20+0xd8` / `FUN_0015ebe4` 输出）。
  - 真正业务值应替换 `seg3/seg4` 为实际来源对象（当前为模拟值）。

### 4.41 Unidbg：移除 `FUN_0015ebe4`/`0x58de8` 强制 patch，改为补齐依赖
- 目的：去掉对 `FUN_0015ebe4` 直接 `ret x1` 和 `0x58de8` 的强制通过，尝试“更真实”的依赖补齐。
- 关键调整：
  - 在 `0x58d28` 与 `0x58dc4` 处补写 `ctx+0x08 = packageName`，确保 `FUN_0015e458` 直接返回缓存字符串，避免 `JNI` 路径触发 `svc`；
  - 对 JNIEnv 函数表 `+0x30` 临时指向 `libsecsdk` 内 **`mov w0,#1; ret`** gadget（`0x5a58c`），使 `FUN_0015ebe4` 的校验能够返回非 0；
  - 对 FUNPTR 表 `+0x108`（原值 `0x12226fec`）临时指向同一 gadget，避免该函数调用阻塞/崩溃；
  - `param1+0xd8` 继续预置为 `seg4`，不再在 `0x58da4` 强行写入。
- 动态日志（`ghidra_out/unidbg_trace_cb.txt`）：
  - `SEED fp108 call: x1=packageName, x28=seg4` 且后续 `strlen(seg4)` 命中；
  - `param_7 (seed)` 观察到 **`"com.example.appseg3seg4"`**（多次稳定出现）。
- 结论：
  - 已在不直接 patch `FUN_0015ebe4` / `0x58de8` 的前提下完成三段拼接；
  - 但 `FUNPTR+0x108` 仍为“临时 stub”，需要后续识别其真实语义并补齐对应对象/参数。

### 4.42 Unidbg：确认 `FUNPTR+0x108`（`strstr`）调用实参/返回值
- 在 `0x58d4c` 与 `0x58de4`（`blr x2` 调用点）增加寄存器/字符串打印（见 `ghidra_out/unidbg_trace_cb.txt`）：
  - 两处调用的 `x0/x1` **均为** `"com.example.app"`；
  - 返回值 `x0` 指向同一字符串首地址（非空）。
- 结论：
  - `FUNPTR+0x108` 的确为 `strstr`，当前路径为 **`strstr(packageName, packageName)`**，自然返回非空；
  - 由于仍对 `ctx+0x08/0x20` 做了 fallback 注入，上述结果更像“占位路径”；
  - 下一步需移除 fallback，观察 `x0/x1` 的真实来源（可能与 `FUN_0015f2e4` / `FUN_0015ebe4` 的输出相关）。

### 4.43 Unidbg：跟踪 `FUN_0015f2e4` / `FUN_0015ebe4` 入参与返回
- 在 `0x58d38`（`bl FUN_0015f2e4`）与 `0x58db4`（`bl FUN_0015ebe4`）处打印实参/返回（见 `ghidra_out/unidbg_trace_cb.txt`）：
  - `FUN_0015f2e4` 入参为 `ctx`，当前 `ctx+0x08/0x10/0x20` 分别为 `"com.example.app" / "seg3" / "com.example.app"`；
  - `FUN_0015ebe4` 的 `x1` 读到 `"seg4"`（来自 `param1+0xd8` 的 stub）。
- 返回值（当前路径）：
  - `FUN_0015f2e4` 返回值等于 `ctx`；
  - `FUN_0015ebe4` 返回值也观测为 `ctx`（多次出现 `ret=ctx`，疑似失败/占位路径）。
- 结论：
  - 在 fallback/模拟值存在时，`FUN_0015f2e4`/`FUN_0015ebe4` 未产出真实字符串；
  - 需要移除 `ctx` fallback 注入并观察真实实参（尤其是 `ctx+0x20`、`param1+0xd8`）后再判断其真实逻辑。

### 4.44 Unidbg：追 `param1+0xd8` 上游（`x23`/`[x23]` 分支）
- 在 `0x58a00/0x58a04` 增加 `x23` 与 `[x23]` 读取日志（见 `ghidra_out/unidbg_trace_cb.txt`）：
  - `x23=0x12041e80`，`[x23]=0`，因此 `cbnz x1, #0x58cb8` **不成立**；
  - `x23` 附近内存（qword）为：`0, 0, 0x28, 0x38, 0, 0, 0x20, 0x1`（小整数偏移/标记）。
- 结论：
  - 当前 unidbg 路径下 **不会进入** `0x58cb8~0x58d18` 的 “更新 `x20+0xd8`” 分支；
  - 真正的 `param1+0xd8` 赋值来源 **取决于 `[x23]` 非零时的偏移**（`x21 = x23 + [x23]`），但该字段在当前环境为 0；
  - 说明需在更完整的上下文（真实 app/更完整参数结构）下再次观察该分支，或手动构造 `[x23]` 非零以验证其指向的数据格式。

### 4.45 Unidbg：`x23` 的计算来源（param3/ELF 头）
- 在 `0x589c8` 处直接计算 `x23`（见 `ghidra_out/unidbg_trace_cb.txt`）：
  - `x25`（param3 基址）=`0x12000000`
  - `phnum = *(uint16_t)(x25+0x38) = 6`
  - `extra = *(uint32_t)(x19+0x84) = 0x41cf0`
  - 公式：`x23 = align8(x25 + 0x40 + 0x38*phnum + extra + 7)`
  - 结果：`x23 = 0x12041e80`
- 结论：
  - `x23` 明确来自 **param3(ELF) 头 + param2(extra) 的混合偏移**；
  - 当前路径 `x23` 处首 qword 为 0，导致 `cbnz [x23]` 不成立；
  - 若要触发 `x20+0xd8` 更新分支，需要使 `x23` 所指结构在 `[x23]` 处提供非零偏移。

### 4.46 param2+0x84 的静态来源与含义
- `param2` 指向 `.data` 基址（`0x6cbb0`），与 `readelf -S` 的 `.data` 节地址一致；
- `param2+0x84` 的值来自 `.data` 静态字节，当前为 `0x41cf0`；
- 结合 ELF 结构可得：
  - `0x40 + 0x38*phnum = 0x190`（`phnum=6`）；
  - `x23 = base + 0x190 + 0x41cf0 = base + 0x41e80`；
  - `0x41e80` 落在 `.note.gnu.proc` 内部（该节从 `0x190` 起，大小 `0x43e70`）。
- 动态观察：
  - 在 `x23` 附近安装写入监控（`X23-WRITE`），**未发现任何运行期写入**；
  - 说明 `x23` 指向的内容在当前样本中为**静态常量**，并未被解码/补丁刷新。
- 推断：
  - `param2+0x84` 更像是 **“.note.gnu.proc 中某个子表/偏移”**，但该子表首 qword 为 0，
    导致 `x21 = x23 + [x23]` 分支无效；
  - 若要触发 `x20+0xd8` 的更新路径，可能需要其它样本/运行期解码把该首 qword 置为非零。

### 4.47 动态验证 `FUN_00155fc8`（仅解 `.note.gnu.text`）
- 在 `FUN_00155fc8` 入口打印实参并监控写入（见 `ghidra_out/unidbg_trace_cb.txt`）：
  - 调用参数：`x0=0x12063310`、`x1=0x2214`、`off=0x63310`；
  - 写入范围集中在 `0x12063310..0x12065523`，与 `FUN_00163310` 解码块完全一致；
  - `x0` **不在** `.note.gnu.proc` 范围内。
- 同步的全局表信息：
  - `DAT_00169ee0 -> 0x1206b5c0`，内容 `{0x63310, 0x2214, 0x101, 0}`；
  - `DAT_00169fd0 -> 0x1206b5b8`，内容 `{0, 0x63310, 0x2214, 0x101}`；
  - 与此前“解码 FUN_00163310”的静态结论一致。
- 结论：
  - 运行期解码路径 **只覆盖 `.note.gnu.text` 的 0x63310/0x2214**；
  - 未观察到对 `.note.gnu.proc` 的写入，因此 `x23` 区域在当前样本保持静态、`[x23]=0`。

### 4.48 强制走 `x23` 分支，验证 `param1+0xd8` 的来源
- 在 `0x58a00` 处临时写入 `[x23]`，使 `x21 = x23 + [x23]` 指向自建字符串 `"x23seg4"`：
  - `SEED force [x23]=0x4ea200 -> x21=0x1252c080`
  - `x23+x1 str="x23seg4"`
- 进入 `0x58cb8~0x58d18` 分支后的行为：
  - 计算 `strlen(x21)`，`malloc(len+1)`；
  - `memcpy` 将 `x21` 的字符串复制到 `param1+0xd8`（见 `SEED d8 store` / `SEED d8 memcpy`）。
- 结论：
  - 当 `[x23]` 非零时，`param1+0xd8` **等于 `x21` 字符串的副本**；
  - `x21` 由 `x23 + [x23]` 得出，说明真实环境中 **`.note.gnu.proc` 对应偏移处应存放可读字符串**（当前样本为 0，导致分支失效）。

### 4.49 扫描 `.note.gnu.proc`（ASCII/简单解码尝试）
- 对 `.note.gnu.proc` 全量做 **NUL 结尾 ASCII** 扫描：未发现任何可读字符串。
- 尝试对 `x23` 周边 0x400 字节做 **单字节 XOR**（1..255）并统计可打印率：无高可打印率候选。
- 扫描 zlib 头（`78 9C/78 01/78 DA`）：
  - `78 DA` 命中 2 处（`0x95a7` / `0x13067` 相对 `.note.gnu.proc`），但 `zlib.decompress` 失败（非有效流）。
- 结论：
  - `.note.gnu.proc` 当前样本 **看不到直接可读字符串**，也不像简单 XOR/zlib 编码；
  - 若该表在其它样本或运行期被解码，应来自**另一条解码路径**（本样本 `FUN_00155fc8` 仅解 `.note.gnu.text`）。

### 4.50 运行期监控 `.note.gnu.proc` 写入（全段写监控）
- 对 `.note.gnu.proc` 全段安装写入监控（`NOTE-PROC-WRITE`）：
  - 实际写入集中在 **段起始** `0x190..0x2xx`，PC=`0x121dc148`（非 libsecsdk 内部）；
  - 写入内容包含可读片段（如 `"Andr"` / `"GNU"` 相关 note），疑似 **加载器写入 ELF NOTE 头**；
  - 未观察到 **x23 所在高偏移区（0x41e80 附近）** 的写入。
- 结论：
  - 运行期仅对段头做初始化/NOTE 写入，**未见针对 x23 位置的解码/补丁**；
  - x23 区域仍保持静态常量，分支失效问题未解决。

### 4.51 `NOTE-PROC-WRITE` 仅记录段头之外写入
- 将监控改为 **跳过段头 0x400 字节** 后再记录：
  - 首次写入仍出现在 `0x12000590..0x12000718`（即起始+0x400~0x588），PC 仍为 `0x121dc148`；
  - 写入值均为 0，表现为清零/初始化；
  - 未观测到更深偏移（如 `x23=0x12041e80` 附近）的写入。
- 结论：
  - 即使过滤段头，也未发现高偏移区写入；`.note.gnu.proc` 仍无运行期解码迹象。

### 4.54 `NOTE-PROC-WRITE` 的 PC 归属
- 追加打印 PC 所属模块：
  - `NOTE-PROC-WRITE pc=0x121dc148` 位于 **`libc.so`**（`rel=0x1c148`）；
  - 说明这些写入是 **libc/loader 初始化** 行为，而非 libsecsdk 自身逻辑。

### 4.55 提高阈值到 0x10000：写入仍来自 libc，且未触达 x23 区域
- 仅记录 `.note.gnu.proc` 偏移 >= `0x10000`（并保留 x23 附近强制区间）：
  - 观察到 `off=0x10000` 起的写入，PC 仍为 `libc.so`；
  - 未观测到 `off≈0x41e80`（x23）附近的写入。
- 结论：
  - 高偏移写入存在，但仍为 **libc 初始化行为**；
  - 目前仍无证据表明运行期解码覆盖 x23 区域。

### 4.56 `.note.gnu.proc` 结构推断：重复块 + 有限前后缀模式
- 对 `.note.gnu.proc` 做块级扫描（以 `0xffffd008` 为 marker，且位于 `offset % 0x100 == 0x40`）：
  - 共找到 **236 个对齐 marker**；
  - marker 后 **0x80 字节数据完全一致**（全段重复同一块），说明该 core 更像“固定填充块”。
- 以 marker 为中心，将 `0x40 + 0x80 + 0x40` 视作一个 0x100 块：
  - **前缀 0x40** 仅出现 4 种模式（2 种常量填充 + 2 种固定随机块）；
  - **后缀 0x40** 仅出现 5 种模式（同上 + 1 个唯一 header）。
- 具体模式（节选特征）：
  - 常量前/后缀：`0xb2` 重复 dword、`0xc3` 重复 dword；
  - 两个“固定随机块”（P1/P2），均为 0x40 bytes 常量表；
  - **唯一 header** 为 `0x41d00` 处的 `{0x28,0x38,0x20,0x1,0xffffffff,0x8d,0x0f,0x3a,0x04,0x01}` 等小整数序列（作为某个 marker 的后缀）。
- 组合统计（prefix -> suffix）呈现强规律：
  - (0xb2 -> 0xb2) 30 次、(0xc3 -> 0xc3) 30 次；
  - (0xb2 -> P1) / (P1 -> P1) / (P1 -> 0xb2) 各 29 次；
  - (0xc3 -> P2) / (P2 -> P2) / (P2 -> 0xc3) 各 29 次；
  - 唯一异常：`0xc3 -> header`（1 次），`0xb2 -> 0xc3`（1 次）。
- 结论与推断：
  - `.note.gnu.proc` 末端呈现 **可压缩的模式化填充**，核心 0x80 块是固定常量；
  - x23 指向的 `0x41e80` 位于 header 后 0x180 处，目前为 **全 0**（更像运行期写入的“保留区”）；
  - 该结构更像 **隐式编码/占位模板**，真实字符串/数据可能由运行期解码写入。
- 输出文件：
  - `ghidra_out/note_proc_block_patterns.txt`

### 4.57 `.note.gnu.proc` 读取路径（静态 + 动态）
- 静态扫描（解码后的 `.note.gnu.text`）：
  - 对 `0x41e80/0x41d00/0x41c00/0x41cf0` 等偏移做 **literal 搜索**，未在 `.text/.note.gnu.text` 中命中；
  - 说明相关地址更可能通过 **运行期计算**（而非常量池）访问。
  - 输出文件：`ghidra_out/note_text_literal_hits.txt`（无命中）。
- 动态读监控（`NOTE-PROC-READ`）：
  - **libsecsdk.so 读取**：
    - PC `0x12058a00` 读 `off=0x41cf0`（x23 位置，`[x23]=0`），对应 `FUN_00158944` 入口读取；
    - PC `0x12058f78/0x12058f7c/0x12058f90/0x120587bc` 读 `off=0x41d00/0x41d08/0x41d50`，对应 header 区；
    - dump 显示 header 为 `{0x28,0x38,0x20,0x1,0xffffffff,0x8d,0x0f,0x3a,0x04,0x01}` 等小整数序列。
  - **libc.so 读取**：
    - PC `0x121dc148` 批量读 `off=0x20000` 起的对齐区（覆盖重复块区），疑似 loader 对 NOTE 区域的访问；
    - 未见 libsecsdk 读取该重复块区。
  - `memcmp/memcpy/memmove` 未出现针对 `.note.gnu.proc` 的比对/拷贝（仅安装 hook，无触发）。
- 结论：
  - libsecsdk 只访问 `.note.gnu.proc` 的 **header 区**（0x41cf0/0x41d00 一带），未遍历重复块；
  - 重复块更可能是 **占位模板/填充数据**，由 loader 触及但未被 libsecsdk 解析；
  - 若 `x23` 分支依赖 `[x23]` 非零偏移，仍需额外运行期填充或不同样本触发。

### 4.58 重复块采样（libc 读取）与静态一致性校验
- 对 libc 读取的重复块区做 0x100 block 采样（`NOTE-PROC-BLOCK`）：
  - 采样块：`off=0x20000~0x20600` 共 7 个；
  - 出现 **重复块**（如 `0x20300 == 0x20400`，hash 相同），说明存在多种模板并局部重复；
  - 各块 hash 不同，但 **与文件静态内容完全一致**（动态块与 `extracted/libsecsdk.so` 对比 diff=0）。
- 结论：
  - libc 的读取并未反映“运行期解码写入”，只是按原始文件模板读取；
  - `.note.gnu.proc` 的重复块在当前样本仍为 **静态模板**，不存在运行期修改痕迹。

### 4.59 强制 `[x23]` 非零后的访问变化
- 通过 `FORCE_X23_OFFSET` 将 `[x23]` 强制指向 `x23seg4`：
  - `SEED force [x23]=... -> x21=...`；
  - `param_7 (seed)` 变为 `"com.example.appseg3x23seg4"`，说明 `x23` 分支有效。
- 继续观察 `.note.gnu.proc` 读访问：
  - **libsecsdk** 仍仅读取 `off=0x41cf0/0x41d00/0x41d08/0x41d50`（header 区）；
  - **未出现** 对重复块区（`0x20000~0x41c00`）的额外读取或 `memcmp/memcpy`。
- 结论：
  - 即便 `[x23]` 非零并触发分支，libsecsdk 也不解析重复块区；
  - 说明 `x23` 分支的“可读字符串”来自偏移字段本身，而非模板区的二次解码。

### 4.60 强制 `[x23]` 指向模板区（0x41c40）后的行为
- 将 `[x23]` 伪造成指向 `.note.gnu.proc` 模板区内部：
  - `SEED force [x23]=0xffffffffffffff50 -> x21=0x12041dd0`（对应 `off=0x41c40`）。
  - `x23+x1` 读取为 **非可打印字节**（含 `0x00`），`readCString` 显示为乱码片段。
- 关键行为：
  - libc `strlen`/`memcpy` 在 `off=0x41c40` 附近读取，长度仅 **0x7**（遇到早期 NUL 截断）；
  - `SEED d8 memcpy` 直接把该 7 字节拷贝进 `param1+0xd8`，作为 seed 拼接的一段。
- 结论：
  - `x23` 分支只是把 **`x23 + offset` 当作 C-string** 使用；
  - 模板区并未被解析/解码成结构化数据，长度完全由 NUL 终止符决定；
  - 若真实环境中需要“可读 key”，则该区域必须在运行期被写入 **NUL 结尾字符串**。

### 4.61 在模板区写入 ASCII 字符串后的行为
- 在 `off=0x41c40` 写入 `"npkey_41c40\\0"` 后再强制 `[x23]` 指向该偏移：
  - `x23+x1` 现在可读为 `"npkey_41c40"`；
  - `SEED d8 memcpy` 复制长度 **0x0c**（字符串长度），`param1+0xd8` 变为可读字符串段；
  - `NOTE-PROC-READ` 显示该区域已被覆盖为 ASCII（其后仍保留原模板字节）。
- 结论：
  - 证明 `x23` 分支 **只依赖 C-string 内容**，并不会解析模板区；
  - 若要得到“可读 key”，实际运行期必须将对应 `.note.gnu.proc` 偏移写成 NUL 结尾字符串。

### 4.62 指向模板区 0x41c80（不写入）后的行为
- 将 `[x23]` 指向 `off=0x41c80`（不写入字符串）：
  - `x23+x1` 读取为一段**非可打印**的长串（readCString 显示乱码/混杂 ASCII 片段）；
  - `SEED d8 memcpy` 长度为 **0x79**，说明直到 0x79 处才遇到 NUL。
- 结论：
  - 该区域**不存在天然可读字符串**，只是较长的二进制块；
  - 作为 C-string 使用会把随机/模板字节直接并入 seed。

### 4.63 多偏移写入验证（0x41c40 与 0x41c80）
- 在一次运行中对两个偏移写入短 ASCII：
  - `idx=0` 写入 `off=0x41c40`：`"npkey_41c40"`；
  - `idx=1` 写入 `off=0x41c80`：`"npkey_41c80"`。
- 结果：
  - 两次均触发 `SEED d8 memcpy`，长度 **0x0c**（字符串长度）；
  - `x23+x1` 初始仍可能为乱码，但在写入后变为对应可读串；
  - `SEED override [x23]` 显示第二次成功覆盖之前的偏移值。
- 结论：
  - **任意偏移处的 NUL 结尾字符串都可作为 seed 片段**；
  - 说明真实环境的关键点是“谁写入了字符串”，而非模板区固有数据。

### 4.64 Unidbg：转为“被动扫描”模式（不写入 .note.gnu.proc）
- 目的：**不注入字符串**，仅监控 `.note.gnu.proc` 是否出现可打印 ASCII。
- 已调整 `WlSecSdkTrace`：
  - `FORCE_X23_TARGET_WRITE=false`（禁用写入注入）；
  - `NOTE_PROC_LOG_FORCE_START=0x41c00`（扩大写监控强制范围，覆盖 0x41c40/0x41c80/0x41d20）；
  - 新增 `scanNoteProcAscii()`：对 `off=0x41c00..0x41f00` 做可打印 ASCII 扫描（最短 4 字符，最多 32 条）。
### 4.65 Unidbg 被动扫描结果（无注入）
- 运行日志：`ghidra_out/unidbg_trace_noteproc_ascii.txt`
- 扫描配置：`off=0x41c00..0x41f00`，最短 4 字符，仅记录新出现字符串。
- 结果：
  - 仅在 **after init pre-probe** 发现两个短 ASCII 片段：
    - `off=0x41caa`：`"2UbTR"`（len=5）
    - `off=0x41ce7`：`"l:9C"`（len=4）
  - **after init / after JNI_OnLoad 的 pre/post-call** 均无新增可打印字符串（日志为 `no printable strings`）。
  - `probe58944` 期间仍会 **强制 `[x23]` 指向 0x41c40/0x41c80**（仅偏移覆盖，无字符串注入）。
- 结论：
  - `.note.gnu.proc` 高偏移区并无可读字符串写入；仅存在极短“偶然可打印”字节片段。
  - 说明在当前样本/运行路径下，`x23` 分支的可读字符串 **不来自运行期写入**。

### 4.52 追踪 `FUN_00160c48` / `FUN_001613f0`（inflate 路径）
- 在两函数入口记录状态结构与输出缓冲区：
  - `FUN_00160c48` / `FUN_001613f0` 多次调用，`state` 一致指向 `0x123e6000`；
  - 输出缓冲区 `window=0x1250e000`，`end=0x12516000`（长度 0x8000）；
  - `write` 指针在该区间内移动（解压输出写入此 heap 区域）。
- 结论：
  - 这条 inflate 路径**解压到普通 heap 缓冲区**，与 `.note.gnu.proc` 无关；
  - 未观察到任何输出缓冲区落在 `.note.gnu.proc`，因此该路径不负责解码 x23 区域。

### 4.53 监控 `memcpy/memmove/memset/mprotect` 对 `.note.gnu.proc` 的访问
- 在 FUNPTR 表中解析并 hook `mprotect/memcpy/memmove/memset`：
  - 仅在目标地址落入 `.note.gnu.proc` 时输出日志。
- 结果：
  - 未观察到任何 `memcpy/memmove/memset/mprotect` 触达 `.note.gnu.proc`；
  - 说明当前运行路径中 **没有显式拷贝/清零/权限修改** 作用于 `.note.gnu.proc` 高偏移区。

## 5. 产出文件（可复查）
- 反编译：
  - `ghidra_out/libspringIns.so_0x0010c01c.c`（processData）
  - `ghidra_out/libspringIns.so_getMyInstaData.c`
  - `ghidra_out/libspringIns.so_getWeijuData.c`
  - `ghidra_out/libspringIns.so_0x0014bc74.c`（JNI_OnLoad）
  - `ghidra_out/libspringIns.so_0x001169e8.c`（std::string 构造/拷贝）
- 字符串/函数索引：
  - `ghidra_out/strings_at.txt`
  - `ghidra_out/strings_at_jni.txt`
  - `ghidra_out/functions_filtered.txt`
  - `ghidra_out/functions_process.txt`
  - `ghidra_out/functions_jni.txt`
- datadiv 解码相关：
  - `ghidra_out/datadiv_asm.txt`（`_datadiv_decode...` 指令导出）
  - `ghidra_out/datadiv_dump.txt`（模拟执行后 key 内存快照）
- AES 解密验证：
  - `ghidra_out/getWeijuData_decrypted.json`（`getWeijuData` 解密后的 JSON）
- libsecsdk 初步逆向：
  - `ghidra_out/libsecsdk_functions.txt` / `ghidra_out/libsecsdk_top_funcs.txt`
  - `ghidra_out/libsecsdk_decoded_strings.txt` / `ghidra_out/libsecsdk_decoded_strings2.txt` / `ghidra_out/libsecsdk_decoded_scan.txt`
  - `ghidra_out/FUN_00157f80_00157f80.c`（XOR 字符串解码）
  - `ghidra_out/FUN_0015e3f4.asm` / `ghidra_out/FUN_0015e458.asm` / `ghidra_out/FUN_0015ebdc.asm`（seed 相关小函数反汇编）
  - `ghidra_out/FUN_0015e458_0015e458.c`（JNI/反射相关流）
  - `ghidra_out/FUN_00160c48_00160c48.c` / `ghidra_out/FUN_001613f0_001613f0.c`（疑似解压流程）
  - `ghidra_out/libsecsdk_blocks.txt`
  - `ghidra_out/decoded_FUN_00163310_capstone.asm`（解码后 FUN_00163310）
  - `ghidra_out/libsecsdk_FUN_00163310_asm.txt`（解码前 FUN_00163310）
  - `extracted/libsecsdk_decoded.so`（写回解码后的 so）
  - `ghidra_out/dec/FUN_00163310_00163310.c`（解码后反编译）
  - `ghidra_out/FUN_00163310_table_map.txt`（函数指针表映射）
  - `ghidra_out/xrefs_FUNPTR_table.txt`（指针表逐项 xrefs）
  - `ghidra_out/libsecsdk_FUN_00158944_seed.asm`（`FUN_00158944` seed 拼接块反汇编）
  - `ghidra_out/xrefs_DAT_00169f90_decoded.txt`（表基址 xrefs）
  - `ghidra_out/funptr_usage_map.txt`（offset -> libc/dl 关系 + 使用函数）
  - `ghidra_out/dec/FUN_0015bbdc_0015bbdc.c`（符号解析核心）
  - `ghidra_out/dec/FUN_0015b950_0015b950.c`（LD_PRELOAD 解析 + dlsym）
  - `ghidra_out/dec/FUN_0015a594_0015a594.c`（ELF 重定位处理）
  - `ghidra_out/dec/FUN_0015f358_0015f358.c` / `ghidra_out/dec/FUN_0015f3a0_0015f3a0.c` / `ghidra_out/dec/FUN_0015f364_0015f364.c`（DAT_0016bb50/58/60 使用处）
  - `ghidra_out/disasm_0015f340.txt`（DAT_0016bb50 调用序列）
  - `ghidra_out/xrefs_DAT_0016bb50_decoded.txt` / `ghidra_out/xrefs_DAT_0016bb58_decoded.txt` / `ghidra_out/xrefs_DAT_0016bb60_decoded.txt`
  - `ghidra_out/xrefs_DAT_0016bb10_range.txt`（DAT_0016bb10~60 访问统计）
  - `ghidra_out/xrefs_FUN_00160c48.txt` / `ghidra_out/xrefs_FUN_001613f0.txt` / `ghidra_out/xrefs_DAT_00169ec0.txt`
  - `ghidra_out/note_content_scan.txt` / `ghidra_out/note_proc_zlib_probe.txt`
  - `ghidra_out/note_proc_block_patterns.txt`
  - `ghidra_out/note_text_literal_hits.txt`
  - `tools/unidbg/unidbg-android/src/test/java/com/wlsdk/WlSecSdkTrace.java`（unidbg 半动态 trace）
  - `tools/unidbg/unidbg-android/src/test/java/com/wlsdk/WlSecSdkTraceTest.java`
  - `ghidra_out/unidbg_trace_init.txt`（unidbg init/JNI_OnLoad 输出）
  - `ghidra_out/disasm_0015829c.txt`（DAT_0016bb50 目标 wrapper 反汇编）
  - `ghidra_out/unidbg_trace_cb.txt`（unidbg 调用 DAT_0016bb50 输出）
  - `ghidra_out/unidbg_trace_noteproc_ascii.txt`（被动扫描 `.note.gnu.proc` ASCII 输出）
- `Utils.rL` 映射表：
  - `ghidra_out/rL_dispatch_map.txt`（class/method -> opcode_int/token_long）
- libsecsdk dispatch 定位尝试：
  - `ghidra_out/libsecsdk_opcode_funcs.txt`（含 6~290 立即数的函数统计）
  - `ghidra_out/libsecsdk_opcode_220_231.txt`（特定 opcode 220~231 的静态命中）
  - `ghidra_out/libsecsdk_fptr_tables.txt`（连续函数指针表扫描结果）
  - `ghidra_out/libsecsdk_init_0x00155504.txt` / `ghidra_out/libsecsdk_init_0x001555b4.txt` / `ghidra_out/libsecsdk_init_0x00155d08.txt`（init_array 目标地址反汇编）
  - `ghidra_out/libsecsdk_sym_0x0012f55b.txt`（导出符号地址反汇编尝试）
- libsecsdk 反编译输出（init/解码路径）：
  - `ghidra_out/dec/FUN_0015fa14_0015fa14.c`
  - `ghidra_out/dec/FUN_0015fa24_0015fa24.c`
  - `ghidra_out/dec/FUN_0015fa34_0015fa34.c`
  - `ghidra_out/dec/FUN_0015fa68_0015fa68.c`
  - `ghidra_out/dec/FUN_00155504_00155504.c`
  - `ghidra_out/dec/FUN_001555b4_001555b4.c`
  - `ghidra_out/dec/FUN_00155d08_00155d08.c`
  - `ghidra_out/dec/FUN_00156548_00156548.c`
  - `ghidra_out/dec/FUN_0015d170_0015d170.c`
- XOR 解码输出：
  - `ghidra_out/libsecsdk_proc_maps_strings.txt`
- 指针表/ELF 线索：
  - `ghidra_out/libsecsdk_table_ptrs.txt`
  - `ghidra_out/libsecsdk_table_ptrs_dump.txt`（指针表目标处原始字节转储）

## 6. 未完成/下一步建议
- `libsecsdk.so` 尚未深入（混淆重、符号少，可能需要动态分析）。
- `getMyInstaData` 的调用点暂未在 classes.jar 中发现（可能通过反射或另一路径触发），可继续搜索外部使用或动态截获入参。
