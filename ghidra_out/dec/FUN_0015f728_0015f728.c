
bool FUN_0015f728(void)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  long local_110 [2];
  undefined1 auStack_100 [256];
  
  lVar1 = DAT_00169f90;
  pcVar3 = *(code **)(DAT_00169f90 + 0x110);
  FUN_00157f80(local_110,&DAT_0016a430);
  (*pcVar3)(local_110[0],auStack_100,0x100);
  if (local_110[0] != 0) {
    (**(code **)(lVar1 + 0xd8))();
  }
  lVar1 = DAT_00169f90;
  pcVar3 = *(code **)(DAT_00169f90 + 0x90);
  FUN_00157f80(local_110,&DAT_0016a430);
  iVar2 = (*pcVar3)(local_110[0],auStack_100,0xe);
  if (local_110[0] != 0) {
    (**(code **)(lVar1 + 0xd8))();
  }
  return iVar2 == 0;
}

