
bool FUN_001585cc(long *param_1)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = param_1[1];
  piVar5 = (int *)param_1[5];
  if ((lVar10 != 0) && (param_1[3] != 0)) {
    lVar9 = 0;
    bVar3 = false;
    uVar8 = 0;
    uVar7 = 0xffffffffffffffff;
    piVar2 = piVar5 + param_1[3] * 0xe;
    do {
      while( true ) {
        if (*piVar5 != 1) break;
        uVar6 = *(ulong *)(piVar5 + 4);
        bVar3 = true;
        plVar1 = (long *)(piVar5 + 10);
        piVar5 = piVar5 + 0xe;
        lVar9 = lVar9 + 1;
        if (uVar6 < uVar7) {
          uVar7 = uVar6;
        }
        if (uVar8 < uVar6 + *plVar1) {
          uVar8 = uVar6 + *plVar1;
        }
        if (piVar5 == piVar2) goto LAB_00158658;
      }
      piVar5 = piVar5 + 0xe;
    } while (piVar5 != piVar2);
LAB_00158658:
    if (bVar3) {
      lVar4 = thunk_EXT_FUN_00001350(0x27);
      lVar10 = lVar10 - (-lVar4 & uVar7);
      param_1[4] = uVar8 - (-lVar4 & uVar7);
      *param_1 = lVar10;
      return lVar10 != 0 && lVar9 != 0;
    }
  }
  *param_1 = 0;
  return false;
}

