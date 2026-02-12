
undefined8 FUN_0015b950(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  
  puVar1 = DAT_00169f90;
  if (DAT_0016baf8 == '\0') {
    lVar2 = (*(code *)DAT_00169f90[0x20])("LD_PRELOAD");
    if (lVar2 != 0) {
      lVar2 = (*(code *)puVar1[0x23])(lVar2,&DAT_001655e8);
      iVar4 = 0;
      if (lVar2 == 0) {
        iVar4 = 1;
      }
      else {
        do {
          lVar2 = (*(code *)*DAT_00169f90)(lVar2,2);
          puVar1 = DAT_00169f90;
          if (lVar2 != 0) {
            (&DAT_0016ba40)[iVar4] = lVar2;
            iVar4 = iVar4 + 1;
          }
          lVar2 = (*(code *)puVar1[0x23])(0,&DAT_001655e8);
        } while ((iVar4 < 10) && (lVar2 != 0));
        iVar4 = iVar4 + 1;
      }
      (&DAT_0016ba40)[iVar4] = 0;
    }
    DAT_0016baf8 = '\x01';
  }
  plVar3 = &DAT_0016ba40;
  while( true ) {
    lVar2 = *plVar3;
    plVar3 = plVar3 + 1;
    if (lVar2 == 0) {
      return 0;
    }
    lVar2 = FUN_0015c8b4(lVar2,param_3);
    if (lVar2 != 0) break;
    if (plVar3 == (long *)0x16ba98) {
      return 0;
    }
  }
  *param_4 = lVar2;
  return 1;
}

