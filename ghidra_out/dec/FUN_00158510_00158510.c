
undefined8 FUN_00158510(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(param_1 + 8);
  lVar4 = 0;
  *(long *)(param_1 + 0x10) = lVar3;
  while( true ) {
    lVar1 = DAT_00169f90;
    iVar2 = (**(code **)(DAT_00169f90 + 0xb8))(lVar3,&DAT_00165550,4);
    if ((iVar2 == 0) ||
       (iVar2 = (**(code **)(lVar1 + 0xb8))(*(undefined8 *)(param_1 + 0x10),&LAB_00165558,4),
       iVar2 == 0)) break;
    lVar3 = *(long *)(param_1 + 8) + 1 + lVar4;
    lVar4 = lVar4 + 1;
    *(long *)(param_1 + 0x10) = lVar3;
    if (lVar4 == 0x40) {
      return 0;
    }
  }
  return 1;
}

