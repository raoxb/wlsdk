
ulong FUN_00156548(void)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  lVar2 = DAT_00169e60;
  lVar1 = DAT_00169e60 + 0x75;
  uVar4 = FUN_0015fa34(lVar1,lVar1);
  uVar4 = FUN_0015fa14(uVar4,lVar1);
  uVar5 = FUN_0015fa14(uVar4,0xd);
  uVar6 = FUN_0015fa24(uVar4,0x1f);
  uVar5 = FUN_0015fa34(uVar5,uVar6);
  uVar4 = FUN_0015fa14(uVar4,7);
  uVar3 = FUN_0015fa14(uVar5,uVar4);
  if ((uVar3 & 1) != 0) {
    return (ulong)(uVar3 + uVar3 * uVar3);
  }
  FUN_001572c0();
  if (DAT_0016b5d0 != '\0') {
    lVar1 = *DAT_00169e00 + 0x77;
    uVar4 = FUN_0015fa34(lVar1,lVar1);
    uVar4 = FUN_0015fa24(uVar4,lVar1);
    uVar5 = FUN_0015fa34(uVar4,uVar4);
    uVar4 = FUN_0015fa14(uVar5,uVar4);
    uVar5 = FUN_0015fa24(uVar4,0x11);
    uVar6 = FUN_0015fa14(uVar4,0x29);
    uVar5 = FUN_0015fa34(uVar5,uVar6);
    uVar4 = FUN_0015fa24(uVar4,9);
    uVar7 = FUN_0015fa24(uVar5,uVar4);
    if ((uVar7 & 1) == 0) {
      uVar7 = FUN_001572c0();
      return uVar7;
    }
    return uVar7;
  }
  lVar1 = *DAT_00169e00 + 0x7b;
  uVar4 = FUN_0015fa34(lVar1,lVar1);
  uVar4 = FUN_0015fa24(uVar4,lVar1);
  uVar5 = FUN_0015fa34(uVar4,uVar4);
  uVar4 = FUN_0015fa14(uVar5,uVar4);
  uVar5 = FUN_0015fa24(uVar4,0x11);
  uVar6 = FUN_0015fa14(uVar4,0x29);
  uVar5 = FUN_0015fa34(uVar5,uVar6);
  uVar4 = FUN_0015fa24(uVar4,9);
  uVar7 = FUN_0015fa24(uVar5,uVar4);
  if ((uVar7 & 1) != 0) {
    return uVar7;
  }
  FUN_001572c0();
  lVar1 = lVar2 + 0x7d;
  DAT_0016b5d0 = 1;
  uVar4 = FUN_0015fa34(lVar1,lVar1);
  uVar4 = FUN_0015fa14(uVar4,lVar1);
  uVar5 = FUN_0015fa14(uVar4,0xd);
  uVar6 = FUN_0015fa24(uVar4,0x1f);
  uVar5 = FUN_0015fa34(uVar5,uVar6);
  uVar4 = FUN_0015fa14(uVar4,7);
  uVar3 = FUN_0015fa14(uVar5,uVar4);
  if ((uVar3 & 1) == 0) {
    FUN_001572c0();
    if ((*DAT_00169ee0 != 0xffffffffffffffff) && (DAT_00169ee0[1] != 0)) {
      FUN_00155fc8(*DAT_00169fd0 + *DAT_00169ee0);
    }
    lVar1 = (long)DAT_00169ee0 + lVar2 + 8;
    uVar4 = FUN_0015fa34(lVar1,lVar1);
    uVar4 = FUN_0015fa14(uVar4,lVar1);
    uVar5 = FUN_0015fa14(uVar4,0xd);
    uVar6 = FUN_0015fa24(uVar4,0x1f);
    uVar5 = FUN_0015fa34(uVar5,uVar6);
    uVar4 = FUN_0015fa14(uVar4,7);
    uVar3 = FUN_0015fa14(uVar5,uVar4);
    if ((uVar3 & 1) == 0) {
      FUN_001572c0();
      FUN_00163310();
      uVar7 = *DAT_00169ee0;
      if ((uVar7 != 0xffffffffffffffff) && (DAT_00169ee0[1] != 0)) {
        uVar7 = FUN_00155fc8(*DAT_00169fd0 + uVar7);
        return uVar7;
      }
      return uVar7;
    }
    return (ulong)(uVar3 + uVar3 * uVar3);
  }
  return (ulong)(uVar3 + uVar3 * uVar3);
}

