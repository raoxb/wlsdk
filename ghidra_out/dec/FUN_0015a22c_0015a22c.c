
undefined8 FUN_0015a22c(long param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  undefined8 uVar5;
  short *psVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  short *psVar11;
  ulong uVar12;
  ulong uVar13;
  
  *(undefined8 *)(param_1 + 400) = 0;
  psVar11 = *(short **)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x198) = 0;
  if (psVar11 == (short *)0x0) {
    return 1;
  }
  if (*(uint *)(param_1 + 0x90) == 0) {
    lVar7 = 0;
LAB_0015a304:
    uVar5 = (**(code **)(DAT_00169f90 + 200))(lVar7);
    *(undefined8 *)(param_1 + 400) = uVar5;
    if (*(int *)(param_1 + 0x90) == 0) {
      return 1;
    }
    psVar6 = *(short **)(param_1 + 0x88);
    uVar8 = 0;
    uVar12 = (ulong)*(uint *)(psVar6 + 4);
    uVar13 = (ulong)*(uint *)(psVar6 + 6);
    sVar4 = *psVar6;
    psVar11 = psVar6;
    while (sVar4 == 1) {
      uVar10 = 0;
      if (psVar11[1] != 0) {
        while( true ) {
          puVar1 = (undefined4 *)(uVar12 + (long)psVar6);
          uVar10 = uVar10 + 1;
          uVar2 = puVar1[2];
          lVar7 = (ulong)*(ushort *)((long)puVar1 + 6) * 0x18;
          lVar9 = *(long *)(*(long *)(param_1 + 0x168) + 0x30);
          uVar12 = uVar12 + (uint)puVar1[3];
          *(undefined4 *)(*(long *)(param_1 + 400) + lVar7) = *puVar1;
          *(ulong *)(*(long *)(param_1 + 400) + lVar7 + 8) = lVar9 + (ulong)uVar2;
          *(undefined8 *)(*(long *)(param_1 + 400) + lVar7 + 0x10) = 0;
          if ((ushort)psVar11[1] <= uVar10) break;
          psVar6 = *(short **)(param_1 + 0x88);
        }
      }
      uVar8 = uVar8 + 1;
      if (*(uint *)(param_1 + 0x90) <= uVar8) {
        return 1;
      }
      psVar6 = *(short **)(param_1 + 0x88);
      psVar11 = (short *)(uVar13 + (long)psVar6);
      uVar12 = uVar13 + *(uint *)(psVar11 + 4);
      uVar13 = uVar13 + *(uint *)(psVar11 + 6);
      sVar4 = *psVar11;
    }
  }
  else {
    uVar8 = (ulong)*(uint *)(psVar11 + 4);
    uVar12 = (ulong)*(uint *)(psVar11 + 6);
    if (*psVar11 == 1) {
      uVar13 = 0;
      psVar6 = psVar11;
      do {
        uVar10 = 0;
        if (psVar6[1] != 0) {
          do {
            uVar10 = uVar10 + 1;
            uVar3 = *(ushort *)((long)psVar11 + uVar8 + 6);
            uVar8 = uVar8 + *(uint *)((long)psVar11 + uVar8 + 0xc);
            if (*(int *)(param_1 + 0x198) <= (int)(uint)uVar3) {
              *(uint *)(param_1 + 0x198) = uVar3 + 1;
            }
          } while (uVar10 < (ushort)psVar6[1]);
        }
        uVar13 = uVar13 + 1;
        if (uVar13 == *(uint *)(param_1 + 0x90)) {
          lVar7 = (long)*(int *)(param_1 + 0x198) * 0x18;
          goto LAB_0015a304;
        }
        psVar6 = (short *)(uVar12 + (long)psVar11);
        uVar8 = uVar12 + *(uint *)(psVar6 + 4);
        uVar12 = uVar12 + *(uint *)(psVar6 + 6);
      } while (*psVar6 == 1);
    }
  }
  return 0;
}

