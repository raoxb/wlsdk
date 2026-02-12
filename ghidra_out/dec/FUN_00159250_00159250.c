
undefined8 FUN_00159250(long *param_1)

{
  ulong uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  code *pcVar19;
  undefined1 auStack_38 [56];
  
  lVar17 = param_1[1];
  lVar5 = param_1[0x11];
  uVar9 = (uint)*(ushort *)(lVar17 + 0x38);
  if (*(ushort *)(lVar17 + 0x38) != 0) {
    lVar10 = 0;
    iVar4 = 0;
    uVar15 = 0;
    lVar7 = lVar17;
    do {
      lVar18 = lVar10 + *(long *)(lVar17 + 0x20);
      lVar6 = lVar18 + lVar7;
      iVar2 = *(int *)(lVar18 + lVar7);
      if (iVar2 == 2) {
        (**(code **)(DAT_00169f90 + 0xb0))(auStack_38,lVar6,0x38);
        uVar9 = (uint)*(ushort *)(lVar17 + 0x38);
LAB_001592a4:
        if ((int)uVar9 <= iVar4 + 1) goto LAB_001592fc;
      }
      else {
        if (iVar2 != 1) goto LAB_001592a4;
        uVar12 = *(long *)(lVar6 + 0x28) + *(long *)(lVar6 + 0x10);
        if (uVar15 < uVar12) {
          uVar15 = uVar12;
        }
        if ((int)uVar9 <= iVar4 + 1) goto LAB_001592fc;
      }
      iVar4 = iVar4 + 1;
      lVar10 = lVar10 + 0x38;
      lVar7 = param_1[1];
    } while( true );
  }
  uVar15 = 0;
  lVar7 = lVar5;
LAB_00159300:
  lVar10 = lVar7 + 0x40;
  if (param_1[3] != 0) {
    uVar12 = 0;
    lVar18 = 0;
    do {
      while( true ) {
        lVar11 = param_1[5];
        lVar6 = lVar10 + (-0x40 - lVar7);
        if (*(int *)(lVar11 + lVar6) == 2) {
          (**(code **)(DAT_00169f90 + 0xb0))(lVar10,auStack_38);
          iVar4 = *(int *)(lVar11 + lVar6);
        }
        else {
          (**(code **)(DAT_00169f90 + 0xb0))(lVar10,lVar11 + lVar6,0x38);
          iVar4 = *(int *)(lVar11 + lVar6);
        }
        lVar6 = lVar18;
        if ((iVar4 == 1) && (lVar6 = lVar10, lVar18 != 0)) break;
        lVar18 = lVar6;
        uVar12 = uVar12 + 1;
        lVar10 = lVar10 + 0x38;
        if ((ulong)param_1[3] <= uVar12) goto LAB_001593b8;
      }
      uVar12 = uVar12 + 1;
      if (*(ulong *)(lVar18 + 0x10) < *(ulong *)(lVar10 + 0x10)) {
        lVar18 = lVar10;
      }
      lVar10 = lVar10 + 0x38;
    } while (uVar12 < (ulong)param_1[3]);
LAB_001593b8:
    if (lVar18 != 0) {
      *(ulong *)(lVar18 + 0x28) = uVar15 - *(long *)(lVar18 + 0x10);
    }
  }
  thunk_EXT_FUN_00001350(0x27);
  thunk_EXT_FUN_00001350(0x27);
  uVar3 = *(ushort *)(lVar17 + 0x38);
  *(short *)(lVar5 + 0x38) = (short)param_1[3];
  *(undefined8 *)(lVar5 + 0x20) = 0x40;
  lVar17 = DAT_00169f90;
  if ((char)param_1[0x13] == '\0') {
    lVar7 = param_1[3];
    lVar10 = (ulong)uVar3 * 0x38;
    uVar15 = lVar10 + 0x40;
    uVar9 = (int)lVar7 * 0x38 + 0x40;
    uVar12 = (ulong)uVar9;
    if (uVar15 <= uVar12) goto LAB_00159420;
    lVar6 = param_1[0x11];
    pcVar19 = *(code **)(DAT_00169f90 + 0x38);
    lVar7 = thunk_EXT_FUN_00001350(0x27);
    lVar18 = thunk_EXT_FUN_00001350(0x27);
    (*pcVar19)(lVar6,-lVar18 & lVar10 + 0x3f + lVar7,*DAT_00169f10 | 3);
    (**(code **)(lVar17 + 0xb0))
              (param_1[0x11] + uVar12,param_1[0x11] + uVar12 + param_1[0x14],(int)uVar15 - uVar9);
  }
  lVar7 = param_1[3];
LAB_00159420:
  if (lVar7 != 0) {
    lVar17 = lVar7 * 0x38;
    do {
      lVar17 = lVar17 + -0x38;
      lVar10 = param_1[5] + lVar17;
      if (*(int *)(param_1[5] + lVar17) == 1) {
        lVar13 = *(long *)(lVar10 + 0x28);
        uVar15 = *param_1 + *(long *)(lVar10 + 0x10);
        lVar18 = thunk_EXT_FUN_00001350(0x27);
        uVar16 = -lVar18 & uVar15;
        lVar6 = thunk_EXT_FUN_00001350(0x27);
        lVar11 = thunk_EXT_FUN_00001350(0x27);
        lVar18 = DAT_00169f90;
        lVar8 = *(long *)(lVar10 + 0x20);
        uVar14 = -lVar11 & lVar13 + -1 + uVar15 + lVar6;
        lVar6 = *(long *)(lVar10 + 8);
        iVar4 = (**(code **)(DAT_00169f90 + 0x38))(uVar16,uVar14 - uVar16,*DAT_00169f10 | 3);
        uVar12 = uVar15 + lVar8;
        if (iVar4 == -1) {
          return 0;
        }
        if ((lVar8 != 0) && (uVar1 = lVar5 + lVar6, uVar15 != uVar1)) {
          (**(code **)(lVar18 + 0xf8))(uVar15,uVar1,lVar8);
        }
        if (((*(uint *)(lVar10 + 4) >> 1 & 1) != 0) &&
           (lVar18 = thunk_EXT_FUN_00001350(0x27), (lVar18 - 1U & uVar12) != 0)) {
          pcVar19 = *(code **)(DAT_00169f90 + 0xa8);
          lVar18 = thunk_EXT_FUN_00001350(0x27);
          lVar6 = thunk_EXT_FUN_00001350(0x27);
          (*pcVar19)(uVar12,0,lVar18 - (lVar6 - 1U & uVar12));
        }
        lVar18 = thunk_EXT_FUN_00001350(0x27);
        lVar6 = thunk_EXT_FUN_00001350(0x27);
        uVar15 = -lVar6 & (uVar12 - 1) + lVar18;
        if ((*(uint *)(lVar10 + 4) & 1) == 0) {
          uVar9 = *(uint *)(lVar10 + 4) & 2 | 1;
        }
        else {
          uVar9 = 5;
        }
        if (uVar15 < uVar14) {
          (**(code **)(DAT_00169f90 + 0xa8))(uVar15,0,uVar14 - uVar15);
        }
        iVar4 = (**(code **)(DAT_00169f90 + 0x38))(uVar16,uVar14 - uVar16,uVar9);
        if (iVar4 == -1) {
          return 0;
        }
      }
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  return 1;
LAB_001592fc:
  lVar7 = param_1[0x11];
  goto LAB_00159300;
}

