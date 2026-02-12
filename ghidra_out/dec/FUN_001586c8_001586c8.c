
bool FUN_001586c8(long *param_1,long param_2)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  long lVar5;
  
  param_1[1] = param_2;
  cVar3 = FUN_00158510();
  if (cVar3 != '\0') {
    if (param_1[3] == 0) {
      lVar5 = param_1[2];
      param_1[3] = (ulong)*(ushort *)(lVar5 + 0x38);
      param_1[5] = lVar5 + *(long *)(lVar5 + 0x20);
      cVar3 = FUN_001585cc(param_1);
    }
    else {
      cVar3 = FUN_001585cc(param_1);
    }
    if (cVar3 != '\0') {
      if (param_1[3] != 0) {
        piVar4 = (int *)param_1[5];
        piVar2 = piVar4 + param_1[3] * 0xe;
        do {
          while (*piVar4 == 2) {
            plVar1 = (long *)(piVar4 + 4);
            piVar4 = piVar4 + 0xe;
            param_1[6] = *plVar1 + *param_1;
            if (piVar4 == piVar2) goto LAB_0015874c;
          }
          piVar4 = piVar4 + 0xe;
        } while (piVar4 != piVar2);
      }
LAB_0015874c:
      return param_1[6] != 0;
    }
  }
  return false;
}

