
bool FUN_0015f6a8(void)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  long local_90 [2];
  undefined1 auStack_80 [8];
  long local_78;
  
  lVar1 = DAT_00169f90;
  pcVar3 = *(code **)(DAT_00169f90 + 0x168);
  FUN_00157f80(local_90,&DAT_0016a430);
  iVar2 = (*pcVar3)(local_90[0],auStack_80);
  if (local_90[0] != 0) {
    (**(code **)(lVar1 + 0xd8))();
  }
  if (iVar2 != -1) {
    return local_78 == 0;
  }
  return false;
}

