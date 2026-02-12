
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0015d870(undefined8 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  ulong local_430;
  byte local_428;
  byte local_427;
  byte local_426;
  byte local_425;
  byte local_424;
  byte local_423;
  byte local_422;
  undefined1 local_421;
  ulong local_400 [2];
  byte local_3f0;
  byte local_3ef;
  byte local_3ee;
  byte local_3ed;
  byte local_3ec;
  byte local_3eb;
  byte local_3ea;
  byte local_3e9;
  byte local_3e8;
  byte local_3e7;
  byte local_3e6;
  byte local_3e5;
  byte local_3e4;
  undefined1 local_3e3;
  ulong local_3e0;
  long local_3d8;
  int local_3cc;
  undefined4 local_3c8;
  undefined1 local_3c4;
  char local_3a0 [928];
  
  lVar11 = DAT_00169f90;
  uVar4 = (**(code **)(DAT_00169f90 + 0xc0))();
  (**(code **)(lVar11 + 0xa8))(&local_430,0,0x10);
  lVar9 = DAT_00169e60;
  lVar11 = DAT_00169e60 + 0x26b;
  uVar5 = FUN_0015fa34(lVar11,lVar11);
  uVar5 = FUN_0015fa14(uVar5,lVar11);
  uVar6 = FUN_0015fa14(uVar5,0xd);
  uVar7 = FUN_0015fa24(uVar5,0x1f);
  uVar6 = FUN_0015fa34(uVar6,uVar7);
  uVar5 = FUN_0015fa14(uVar5,7);
  uVar2 = FUN_0015fa14(uVar6,uVar5);
  if ((uVar2 & 1) != 0) {
    return (ulong)(uVar2 + uVar2 * uVar2);
  }
  FUN_001572c0();
  local_427 = DAT_0016a149 ^ 0x18;
  local_430 = DAT_0016a140 ^ 0x161514131211100f;
  local_426 = DAT_0016a14a ^ 0x19;
  local_428 = DAT_0016a148 ^ 0x17;
  local_425 = DAT_0016a14b ^ 0x1a;
  local_423 = DAT_0016a14d ^ 0x1c;
  local_424 = DAT_0016a14c ^ 0x1b;
  local_422 = DAT_0016a14e ^ 0x1d;
  local_421 = 0;
  (**(code **)(DAT_00169f90 + 0xa8))(local_400,0,0x1e);
  lVar11 = *DAT_00169e00 + 0x273;
  uVar5 = FUN_0015fa34(lVar11,lVar11);
  uVar5 = FUN_0015fa24(uVar5,lVar11);
  uVar6 = FUN_0015fa34(uVar5,uVar5);
  uVar5 = FUN_0015fa14(uVar6,uVar5);
  uVar6 = FUN_0015fa24(uVar5,0x11);
  uVar7 = FUN_0015fa14(uVar5,0x29);
  uVar6 = FUN_0015fa34(uVar6,uVar7);
  uVar5 = FUN_0015fa24(uVar5,9);
  uVar8 = FUN_0015fa24(uVar6,uVar5);
  if ((uVar8 & 1) != 0) {
    return uVar8;
  }
  FUN_001572c0();
  lVar9 = lVar9 + (long)local_400;
  local_3ec = DAT_0016a0e4 ^ 0x31;
  local_3eb = DAT_0016a0e5 ^ 0x32;
  local_3f0 = DAT_0016a0e0 ^ 0x2d;
  local_3ea = DAT_0016a0e6 ^ 0x33;
  local_3ef = DAT_0016a0e1 ^ 0x2e;
  local_3e9 = DAT_0016a0e7 ^ 0x34;
  local_400[0] = _DAT_0016a0d0 ^ 0x24232221201f1e1d;
  local_400[1] = uRam000000000016a0d8 ^ 0x2c2b2a2928272625;
  local_3ee = DAT_0016a0e2 ^ 0x2f;
  local_3e8 = DAT_0016a0e8 ^ 0x35;
  local_3ed = DAT_0016a0e3 ^ 0x30;
  local_3e7 = DAT_0016a0e9 ^ 0x36;
  local_3e6 = DAT_0016a0ea ^ 0x37;
  local_3e5 = DAT_0016a0eb ^ 0x38;
  local_3e4 = DAT_0016a0ec ^ 0x39;
  local_3e3 = 0;
  uVar5 = FUN_0015fa34(lVar9,lVar9);
  uVar5 = FUN_0015fa14(uVar5,lVar9);
  uVar6 = FUN_0015fa14(uVar5,0xd);
  uVar7 = FUN_0015fa24(uVar5,0x1f);
  uVar6 = FUN_0015fa34(uVar6,uVar7);
  uVar5 = FUN_0015fa14(uVar5,7);
  uVar2 = FUN_0015fa14(uVar6,uVar5);
  if ((uVar2 & 1) != 0) {
    return (ulong)(uVar2 + uVar2 * uVar2);
  }
  FUN_001572c0();
  lVar11 = DAT_00169f90;
  local_3a0[2] = 0x72;
  local_3a0[0] = '8';
  local_3e0 = 0;
  local_3d8 = 0;
  local_3a0[1] = 0;
  local_3a0[3] = 0;
  lVar9 = (**(code **)(DAT_00169f90 + 0x60))(&local_430);
  (**(code **)(lVar11 + 0xa8))(local_3a0,0,0x400);
  pcVar12 = local_3a0 + *DAT_00169e00;
  uVar5 = FUN_0015fa34(pcVar12,pcVar12);
  uVar5 = FUN_0015fa24(uVar5,pcVar12);
  uVar6 = FUN_0015fa34(uVar5,uVar5);
  uVar5 = FUN_0015fa14(uVar6,uVar5);
  uVar6 = FUN_0015fa24(uVar5,0x11);
  uVar7 = FUN_0015fa14(uVar5,0x29);
  uVar6 = FUN_0015fa34(uVar6,uVar7);
  uVar5 = FUN_0015fa24(uVar5,9);
  uVar8 = FUN_0015fa24(uVar6,uVar5);
  if ((uVar8 & 1) != 0) {
    return uVar8;
  }
  FUN_001572c0();
  if (lVar9 == 0) {
LAB_0015ddd4:
    local_3e0 = 0;
  }
  else {
    do {
      do {
        lVar11 = DAT_00169f90;
        lVar10 = (**(code **)(DAT_00169f90 + 0x68))(local_3a0,0x3ff,lVar9);
        if (lVar10 == 0) goto LAB_0015ddd4;
        local_3cc = 0;
        local_3c8 = 0;
        local_3c4 = 0;
        iVar3 = (**(code **)(lVar11 + 0xe0))
                          (local_3a0,local_400,&local_3e0,&local_3d8,&local_3c8,&local_3cc);
      } while ((iVar3 != 3) || ((char)local_3c8 != 'r'));
      pcVar12 = local_3a0 + local_3cc;
      cVar1 = local_3a0[local_3cc];
      while (cVar1 == ' ') {
        pcVar12 = pcVar12 + 1;
        cVar1 = *pcVar12;
      }
      local_3d8 = DAT_00169f90;
      lVar11 = (**(code **)(DAT_00169f90 + 0xc0))(pcVar12);
      pcVar12[lVar11 - 1U] = '\0';
    } while ((lVar11 - 1U < uVar4) ||
            (iVar3 = (**(code **)(local_3d8 + 0x90))(pcVar12 + ~uVar4 + lVar11,param_1,uVar4),
            iVar3 != 0));
  }
  return local_3e0;
}

