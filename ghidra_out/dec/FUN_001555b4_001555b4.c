
ulong FUN_001555b4(void)

{
  long lVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 in_stack_00000018;
  undefined1 auStack_b8 [40];
  undefined8 uStack_90;
  undefined8 uStack_78;
  undefined8 uStack_30;
  undefined8 uStack_20;
  
  lVar2 = DAT_00169e60;
  lVar1 = DAT_00169e60 + 0xa7;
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
  lVar10 = *DAT_00169e30;
  FUN_00156548();
  lVar1 = DAT_00169f90;
  lVar8 = (**(code **)(DAT_00169f90 + 200))(0x1a0);
  (**(code **)(lVar1 + 0xa8))(lVar8,0,0x1a0);
  lVar1 = *DAT_00169e00 + 0xae;
  uVar5 = FUN_0015fa34(lVar1,lVar1);
  uVar5 = FUN_0015fa24(uVar5,lVar1);
  uVar6 = FUN_0015fa34(uVar5,uVar5);
  uVar5 = FUN_0015fa14(uVar6,uVar5);
  uVar6 = FUN_0015fa24(uVar5,0x11);
  uVar7 = FUN_0015fa14(uVar5,0x29);
  uVar6 = FUN_0015fa34(uVar6,uVar7);
  uVar5 = FUN_0015fa24(uVar5,9);
  uVar9 = FUN_0015fa24(uVar6,uVar5);
  if ((uVar9 & 1) != 0) {
    return uVar9;
  }
  FUN_001572c0();
  FUN_00158370(auStack_b8);
  cVar3 = FUN_001586c8(auStack_b8,*DAT_00169fd0);
  if (cVar3 == '\0') {
    lVar1 = *DAT_00169e00 + 0xb2;
    uVar5 = FUN_0015fa34(lVar1,lVar1);
    uVar5 = FUN_0015fa24(uVar5,lVar1);
    uVar6 = FUN_0015fa34(uVar5,uVar5);
    uVar5 = FUN_0015fa14(uVar6,uVar5);
    uVar6 = FUN_0015fa24(uVar5,0x11);
    uVar7 = FUN_0015fa14(uVar5,0x29);
    uVar6 = FUN_0015fa34(uVar6,uVar7);
    uVar5 = FUN_0015fa24(uVar5,9);
    uVar9 = FUN_0015fa24(uVar6,uVar5);
    if ((uVar9 & 1) != 0) {
      return uVar9;
    }
    FUN_001572c0();
    (**(code **)(DAT_00169f90 + 0xd8))(lVar8);
    uVar9 = FUN_00158464(auStack_b8);
  }
  else {
    lVar1 = lVar2 + 0xb8;
    *(undefined8 *)(lVar8 + 0x168) = 0;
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
    *(undefined8 *)(lVar8 + 8) = uStack_90;
    lVar1 = *DAT_00169e00 + 0xba;
    uVar5 = FUN_0015fa34(lVar1,lVar1);
    uVar5 = FUN_0015fa24(uVar5,lVar1);
    uVar6 = FUN_0015fa34(uVar5,uVar5);
    uVar5 = FUN_0015fa14(uVar6,uVar5);
    uVar6 = FUN_0015fa24(uVar5,0x11);
    uVar7 = FUN_0015fa14(uVar5,0x29);
    uVar6 = FUN_0015fa34(uVar6,uVar7);
    uVar5 = FUN_0015fa24(uVar5,9);
    uVar9 = FUN_0015fa24(uVar6,uVar5);
    if ((uVar9 & 1) != 0) {
      return uVar9;
    }
    FUN_001572c0();
    lVar1 = lVar2 + 0xbc;
    *(undefined8 *)(lVar8 + 0x10) = uStack_78;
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
    *(undefined8 *)(lVar8 + 0x18) = uStack_30;
    lVar1 = *DAT_00169e00 + 0xbe;
    uVar5 = FUN_0015fa34(lVar1,lVar1);
    uVar5 = FUN_0015fa24(uVar5,lVar1);
    uVar6 = FUN_0015fa34(uVar5,uVar5);
    uVar5 = FUN_0015fa14(uVar6,uVar5);
    uVar6 = FUN_0015fa24(uVar5,0x11);
    uVar7 = FUN_0015fa14(uVar5,0x29);
    uVar6 = FUN_0015fa34(uVar6,uVar7);
    uVar5 = FUN_0015fa24(uVar5,9);
    uVar9 = FUN_0015fa24(uVar6,uVar5);
    if ((uVar9 & 1) != 0) {
      return uVar9;
    }
    FUN_001572c0();
    lVar1 = lVar2 + 0xc0;
    *(undefined8 *)(lVar8 + 0x158) = uStack_20;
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
    *(undefined8 *)(lVar8 + 0x28) = in_stack_00000018;
    lVar1 = *DAT_00169e00 + 0xc2;
    uVar5 = FUN_0015fa34(lVar1,lVar1);
    uVar5 = FUN_0015fa24(uVar5,lVar1);
    uVar6 = FUN_0015fa34(uVar5,uVar5);
    uVar5 = FUN_0015fa14(uVar6,uVar5);
    uVar6 = FUN_0015fa24(uVar5,0x11);
    uVar7 = FUN_0015fa14(uVar5,0x29);
    uVar6 = FUN_0015fa34(uVar6,uVar7);
    uVar5 = FUN_0015fa24(uVar5,9);
    uVar9 = FUN_0015fa24(uVar6,uVar5);
    if ((uVar9 & 1) != 0) {
      return uVar9;
    }
    FUN_001572c0();
    lVar1 = lVar2 + 0xc4;
    FUN_0015a218(lVar8);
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
    lVar2 = lVar2 + 0xcc;
    FUN_00159ed8(*(undefined8 *)(lVar8 + 0x20),*(undefined4 *)(lVar10 + 0x94),
                 *(undefined4 *)(lVar10 + 0x98),*(undefined8 *)(lVar8 + 0x30),
                 *(undefined4 *)(lVar10 + 0x9c),*(undefined4 *)(lVar10 + 0x90));
    (**(code **)(DAT_00169f90 + 0xd8))(lVar8);
    uVar5 = FUN_0015fa34(lVar2,lVar2);
    uVar5 = FUN_0015fa14(uVar5,lVar2);
    uVar6 = FUN_0015fa14(uVar5,0xd);
    uVar7 = FUN_0015fa24(uVar5,0x1f);
    uVar6 = FUN_0015fa34(uVar6,uVar7);
    uVar5 = FUN_0015fa14(uVar5,7);
    uVar4 = FUN_0015fa14(uVar6,uVar5);
    if ((uVar4 & 1) != 0) {
      return (ulong)(uVar4 + uVar4 * uVar4);
    }
    FUN_001572c0();
    uVar9 = FUN_00158464(auStack_b8);
  }
  return uVar9;
}

