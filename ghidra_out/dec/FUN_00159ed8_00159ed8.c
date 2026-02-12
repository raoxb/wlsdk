
uint FUN_00159ed8(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = DAT_00169e60 + 0x38c;
  uVar2 = FUN_0015fa34(lVar5,lVar5);
  uVar2 = FUN_0015fa14(uVar2,lVar5);
  uVar3 = FUN_0015fa14(uVar2,0xd);
  uVar4 = FUN_0015fa24(uVar2,0x1f);
  uVar3 = FUN_0015fa34(uVar3,uVar4);
  uVar2 = FUN_0015fa14(uVar2,7);
  uVar1 = FUN_0015fa14(uVar3,uVar2);
  if ((uVar1 & 1) != 0) {
    return uVar1 + uVar1 * uVar1;
  }
  FUN_001572c0();
  FUN_0015f3a8(&stack0x00000018,*(int *)(*DAT_00169e30 + 0xa4) != 0);
  *DAT_00169fb0 = &LAB_001596b8;
  lVar5 = FUN_0015f428(&stack0x00000018,param_1,param_2,param_3,param_4,param_5,param_6,0);
  FUN_0015f50c(&stack0x00000018);
  return (uint)(lVar5 == 1);
}

