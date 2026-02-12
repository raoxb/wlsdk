
bool FUN_0015f62c(void)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  long local_198 [2];
  undefined1 auStack_188 [130];
  undefined1 auStack_106 [262];
  
  lVar1 = DAT_00169f90;
  (**(code **)(DAT_00169f90 + 0x160))(auStack_188);
  pcVar3 = *(code **)(lVar1 + 0x108);
  FUN_00157f80(local_198,&DAT_0016a420);
  lVar2 = (*pcVar3)(auStack_106,local_198[0]);
  if (local_198[0] != 0) {
    (**(code **)(lVar1 + 0xd8))();
  }
  return lVar2 != 0;
}

