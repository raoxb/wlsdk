# Decode obfuscated strings using FUN_00157f80 logic.
# Usage: <out_file> <key_addr> <addr1> [addr2...]
#@category Codex
#@runtime Jython

from java.io import File, FileWriter, BufferedWriter

args = getScriptArgs()
if len(args) < 3:
    print("Usage: <out_file> <key_addr> <addr1> [addr2...]")
    exit(0)

out_file = File(args[0])
parent = out_file.getParentFile()
if parent is not None and not parent.exists():
    parent.mkdirs()

key_arg = args[1]
if not key_arg.startswith('0x'):
    key_arg = '0x' + key_arg
key_addr = toAddr(key_arg)

mem = currentProgram.getMemory()

# Read 8 key bytes (low byte of each dword)
key_bytes = []
for i in range(8):
    b = mem.getByte(key_addr.add(i*4))
    key_bytes.append(b & 0xff)

w = BufferedWriter(FileWriter(out_file))
try:
    w.write("key_bytes: %s\n" % ' '.join(['%02x'%b for b in key_bytes]))
    for addr_arg in args[2:]:
        if not addr_arg.startswith('0x'):
            addr_arg = '0x' + addr_arg
        addr = toAddr(addr_arg)
        # read until null
        buf = []
        cur = addr
        while True:
            b = mem.getByte(cur)
            if b == 0:
                break
            buf.append(b & 0xff)
            cur = cur.add(1)
        # decode
        out_chars = []
        for i, b in enumerate(buf):
            k = key_bytes[i & 7]
            out_chars.append(chr((b ^ k) & 0x7f))
        decoded = ''.join(out_chars)
        w.write("%s\t%s\n" % (addr, decoded))
finally:
    w.close()
