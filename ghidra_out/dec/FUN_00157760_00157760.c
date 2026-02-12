
void FUN_00157760(long param_1,long param_2)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  if (((param_1 != 0) && (uVar4 = (**(code **)(DAT_00169f90 + 0xc0))(), uVar4 != 0)) &&
     (DAT_0016a008 != 0)) {
    uVar2 = uVar4;
    if (uVar4 < 0x40) {
      uVar2 = 0x40;
    }
    uVar6 = 0;
    do {
      uVar3 = 0;
      if (uVar4 != 0) {
        uVar3 = uVar6 / uVar4;
      }
      uVar5 = uVar6 & 0x3f;
      pcVar1 = (char *)(param_2 + uVar6);
      lVar7 = uVar6 - uVar3 * uVar4;
      uVar6 = uVar6 + 1;
      *(byte *)(param_2 + uVar5) = ((byte)uVar4 ^ *(byte *)(param_1 + lVar7)) + *pcVar1;
    } while (uVar6 != uVar2);
  }
  return;
}

