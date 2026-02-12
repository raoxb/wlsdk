
bool FUN_0015f510(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  long local_400 [128];
  
  lVar2 = DAT_00169f90;
  pcVar5 = *(code **)(DAT_00169f90 + 0x60);
  FUN_00157f80(local_400,&DAT_0016a440);
  lVar1 = (*pcVar5)(local_400[0],&DAT_00165620);
  if (local_400[0] != 0) {
    (**(code **)(lVar2 + 0xd8))();
  }
  if (lVar1 == 0) {
    return false;
  }
  bVar4 = false;
  iVar6 = 0;
  (**(code **)(DAT_00169f90 + 0x158))(lVar1,0,0);
  while (lVar2 = DAT_00169f90, lVar3 = (**(code **)(DAT_00169f90 + 0x68))(local_400,0x400,lVar1),
        lVar3 != 0) {
    iVar6 = iVar6 + 1;
    lVar2 = (**(code **)(lVar2 + 0x108))(local_400,"libandroid.so");
    if (lVar2 != 0) {
      bVar4 = true;
    }
  }
  (**(code **)(lVar2 + 0x80))(lVar1);
  return bVar4 <= (iVar6 < 0x14);
}

