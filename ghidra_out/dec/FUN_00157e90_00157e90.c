
undefined8 FUN_00157e90(ulong *param_1,ulong *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  
  iVar3 = param_3 + 7;
  if (-1 < param_3) {
    iVar3 = param_3;
  }
  uVar2 = iVar3 >> 3;
  if (0 < (int)uVar2) {
    if ((uVar2 < 8) || (param_2 < param_1 + 2 && param_1 < param_2 + 2)) {
      lVar7 = 0;
      do {
        param_1[lVar7] = param_2[lVar7] ^ 0x1234567812345678;
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < (int)uVar2);
      return 0;
    }
    uVar1 = (uVar2 - 2 >> 1) + 1;
    uVar5 = 0;
    uVar4 = uVar1 * 2;
    puVar8 = param_1;
    puVar9 = param_2;
    do {
      uVar6 = *puVar9;
      uVar5 = uVar5 + 1;
      puVar8[1] = puVar9[1] ^ 0x1234567812345678;
      *puVar8 = uVar6 ^ 0x1234567812345678;
      puVar8 = puVar8 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar5 < uVar1);
    if (uVar2 != uVar4) {
      uVar6 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
      *(ulong *)((long)param_1 + uVar6) = *(ulong *)((long)param_2 + uVar6) ^ 0x1234567812345678;
    }
  }
  return 0;
}

