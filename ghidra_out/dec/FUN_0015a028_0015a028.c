
long FUN_0015a028(undefined8 param_1)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 local_c8;
  
  lVar1 = DAT_00169f90;
  lVar3 = (**(code **)(DAT_00169f90 + 200))(0x1a0);
  (**(code **)(lVar1 + 0xa8))(lVar3,0,0x1a0);
  FUN_00158370(&local_f8);
  cVar2 = FUN_001586c8(&local_f8,param_1);
  if (cVar2 == '\0') {
    lVar4 = 0;
    (**(code **)(lVar1 + 0xd8))(lVar3);
  }
  else {
    *(undefined8 *)(lVar3 + 8) = local_f0;
    *(undefined8 *)(lVar3 + 0x10) = local_f8;
    *(undefined8 *)(lVar3 + 0x18) = local_d0;
    *(undefined8 *)(lVar3 + 0x168) = 0;
    *(undefined8 *)(lVar3 + 0x158) = local_e0;
    *(undefined8 *)(lVar3 + 0x28) = local_c8;
    lVar4 = lVar3;
    if (*(char *)(lVar3 + 0x18b) == '\0') {
      FUN_00159750(lVar3);
    }
  }
  FUN_00158464(&local_f8);
  return lVar4;
}

