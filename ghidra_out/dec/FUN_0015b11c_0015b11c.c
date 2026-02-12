
uint FUN_0015b11c(undefined8 *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long local_10 [2];
  
  if (param_1[0x2d] != 0) {
    uVar5 = *param_1;
    FUN_00157f80(local_10,&DAT_0016a030);
    iVar2 = FUN_0015f944(uVar5,local_10[0]);
    if (local_10[0] != 0) {
      (**(code **)(DAT_00169f90 + 0xd8))();
    }
    if (iVar2 == 0) {
      uVar5 = param_1[0x2d];
      FUN_00157f80(local_10,&DAT_0016a010);
      FUN_0015c1bc(uVar5,local_10[0]);
      if (local_10[0] != 0) {
        (**(code **)(DAT_00169f90 + 0xd8))();
        lVar4 = param_1[0x17];
        goto joined_r0x0015b1d8;
      }
    }
  }
  lVar4 = param_1[0x17];
joined_r0x0015b1d8:
  if (lVar4 != 0) {
    bVar1 = FUN_0015add4(param_1);
    return (uint)bVar1;
  }
  if (((param_1[0x13] == 0) ||
      (iVar2 = FUN_0015a594(param_1,param_1[0x13],*(undefined4 *)(param_1 + 0x14)), iVar2 == 0)) &&
     ((param_1[0xc] == 0 ||
      (iVar2 = FUN_0015a594(param_1,param_1[0xc],*(undefined4 *)(param_1 + 0xd),0), iVar2 == 0)))) {
    if (3 < (ulong)param_1[10]) {
      FUN_0015a7c8(param_1);
    }
    uVar3 = FUN_001581a8(param_1[3],param_1[0x2b],param_1[2]);
    return ~uVar3 >> 0x1f;
  }
  return 0;
}

