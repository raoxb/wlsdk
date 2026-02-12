
ulong FUN_00155504(void)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  lVar1 = DAT_00169e60 + 0x96;
  uVar3 = FUN_0015fa34(lVar1,lVar1);
  uVar3 = FUN_0015fa14(uVar3,lVar1);
  uVar4 = FUN_0015fa14(uVar3,0xd);
  uVar5 = FUN_0015fa24(uVar3,0x1f);
  uVar4 = FUN_0015fa34(uVar4,uVar5);
  uVar3 = FUN_0015fa14(uVar3,7);
  uVar2 = FUN_0015fa14(uVar4,uVar3);
  if ((uVar2 & 1) != 0) {
    return (ulong)(uVar2 + uVar2 * uVar2);
  }
  FUN_001572c0();
  uVar6 = FUN_0015d170();
  return uVar6;
}

