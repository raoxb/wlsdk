
int FUN_001572e0(long param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  
  if (DAT_0016b9e0 == 0) {
    uVar5 = 0;
    DAT_0016b9e0 = 1;
    do {
      uVar3 = (uint)(uVar5 >> 1) & 0x7fffffff;
      if ((uVar5 & 1) != 0) {
        uVar3 = uVar3 ^ 0x53b20c96;
      }
      uVar2 = uVar3 >> 1 ^ 0x53b20c96;
      if ((uVar3 & 1) == 0) {
        uVar2 = uVar3 >> 1;
      }
      uVar3 = uVar2 >> 1 ^ 0x53b20c96;
      if ((uVar2 & 1) == 0) {
        uVar3 = uVar2 >> 1;
      }
      uVar2 = uVar3 >> 1 ^ 0x53b20c96;
      if ((uVar3 & 1) == 0) {
        uVar2 = uVar3 >> 1;
      }
      uVar3 = uVar2 >> 1;
      if ((uVar2 & 1) != 0) {
        uVar3 = uVar2 >> 1 ^ 0x53b20c96;
      }
      uVar2 = uVar3 >> 1;
      if ((uVar3 & 1) != 0) {
        uVar2 = uVar3 >> 1 ^ 0x53b20c96;
      }
      uVar3 = uVar2 >> 1;
      if ((uVar2 & 1) != 0) {
        uVar3 = uVar2 >> 1 ^ 0x53b20c96;
      }
      uVar2 = uVar3 >> 1;
      if ((uVar3 & 1) != 0) {
        uVar2 = uVar3 >> 1 ^ 0x53b20c96;
      }
      (&DAT_0016b5e0)[uVar5] = uVar2;
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x100);
  }
  if (param_2 != 0) {
    lVar4 = 0;
    uVar3 = 0xffffffff;
    do {
      pbVar1 = (byte *)(param_1 + lVar4);
      lVar4 = lVar4 + 1;
      uVar3 = ((&DAT_0016b5e0)[(uint)*pbVar1 ^ uVar3 & 0xff] ^ uVar3 >> 8) + 0x10;
    } while ((uint)lVar4 < param_2);
    return ~uVar3 + 0xe13978f1;
  }
  return -0x1ec6870f;
}

