
ulong FUN_00155d08(void)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long in_stack_00000018;
  
  lVar1 = DAT_00169e60;
  if (DAT_0016b5d1 == '\0') {
    puVar2 = &DAT_0016b5d1 + DAT_00169e60;
    uVar5 = FUN_0015fa34(puVar2,puVar2);
    uVar5 = FUN_0015fa14(uVar5,puVar2);
    uVar6 = FUN_0015fa14(uVar5,0xd);
    uVar7 = FUN_0015fa24(uVar5,0x1f);
    uVar6 = FUN_0015fa34(uVar6,uVar7);
    uVar5 = FUN_0015fa14(uVar5,7);
    uVar4 = FUN_0015fa14(uVar6,uVar5);
    if ((uVar4 & 1) != 0) {
      return (ulong)(uVar4 + uVar4 * uVar4);
    }
    FUN_001572c0();
    in_stack_00000018 = *DAT_00169e30;
    uVar8 = (ulong)*(uint *)(in_stack_00000018 + 0x8c);
    if (*(uint *)(in_stack_00000018 + 0x8c) == 5) {
      lVar3 = (long)&stack0x00000018 + lVar1;
      uVar5 = FUN_0015fa34(lVar3,lVar3);
      uVar5 = FUN_0015fa14(uVar5,lVar3);
      uVar6 = FUN_0015fa14(uVar5,0xd);
      uVar7 = FUN_0015fa24(uVar5,0x1f);
      uVar6 = FUN_0015fa34(uVar6,uVar7);
      uVar5 = FUN_0015fa14(uVar5,7);
      uVar4 = FUN_0015fa14(uVar6,uVar5);
      if ((uVar4 & 1) != 0) {
        return (ulong)(uVar4 + uVar4 * uVar4);
      }
      FUN_001572c0();
      FUN_00156548();
      lVar1 = lVar1 + *(long *)(DAT_00169ee0 + 8);
      uVar5 = FUN_0015fa34(lVar1,lVar1);
      uVar5 = FUN_0015fa14(uVar5,lVar1);
      uVar6 = FUN_0015fa14(uVar5,0xd);
      uVar7 = FUN_0015fa24(uVar5,0x1f);
      uVar6 = FUN_0015fa34(uVar6,uVar7);
      uVar5 = FUN_0015fa14(uVar5,7);
      uVar4 = FUN_0015fa14(uVar6,uVar5);
      if ((uVar4 & 1) != 0) {
        return (ulong)(uVar4 + uVar4 * uVar4);
      }
      FUN_001572c0();
      thunk_FUN_0015b264(*DAT_00169e30,*DAT_00169fd0);
      uVar8 = 1;
      DAT_0016b5d1 = '\x01';
    }
  }
  else {
    lVar1 = DAT_00169e60 + 0xd4;
    uVar5 = FUN_0015fa34(lVar1,lVar1);
    uVar5 = FUN_0015fa14(uVar5,lVar1);
    uVar6 = FUN_0015fa14(uVar5,0xd);
    uVar7 = FUN_0015fa24(uVar5,0x1f);
    uVar6 = FUN_0015fa34(uVar6,uVar7);
    uVar5 = FUN_0015fa14(uVar5,7);
    uVar4 = FUN_0015fa14(uVar6,uVar5);
    if ((uVar4 & 1) != 0) {
      return (ulong)(uVar4 + uVar4 * uVar4);
    }
    uVar8 = FUN_001572c0();
  }
  return uVar8;
}

