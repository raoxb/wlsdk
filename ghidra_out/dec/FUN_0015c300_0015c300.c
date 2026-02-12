
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0015c300(void)

{
  char cVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  char *pcVar12;
  ulong local_430;
  byte local_428;
  byte local_427;
  byte local_426;
  byte local_425;
  byte local_424;
  byte local_423;
  byte local_422;
  ulong local_400 [2];
  byte local_3f0;
  byte bStack_3ef;
  byte bStack_3ee;
  byte bStack_3ed;
  byte bStack_3ec;
  byte bStack_3eb;
  byte bStack_3ea;
  byte bStack_3e9;
  byte local_3e8;
  byte local_3e7;
  byte local_3e6;
  byte local_3e5;
  byte local_3e4;
  undefined1 local_3e3;
  code *local_3e0;
  ulong local_3d8;
  int local_3cc [2];
  undefined1 local_3c4;
  char local_3a0 [928];
  
  (*(code *)DAT_00169f90[0x15])(&local_430,0,0x10);
  lVar9 = DAT_00169e60;
  pcVar11 = FUN_0015c300 + DAT_00169e60;
  uVar5 = FUN_0015fa34(pcVar11,pcVar11);
  uVar5 = FUN_0015fa14(uVar5,pcVar11);
  uVar6 = FUN_0015fa14(uVar5,0xd);
  uVar7 = FUN_0015fa24(uVar5,0x1f);
  uVar6 = FUN_0015fa34(uVar6,uVar7);
  uVar5 = FUN_0015fa14(uVar5,7);
  uVar3 = FUN_0015fa14(uVar6,uVar5);
  if ((uVar3 & 1) != 0) {
    return (ulong)(uVar3 + uVar3 * uVar3);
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
  (*(code *)DAT_00169f90[0x15])(local_400,0,0x1e);
  pcVar11 = FUN_0015c300 + *DAT_00169e00;
  uVar5 = FUN_0015fa34(pcVar11,pcVar11);
  uVar5 = FUN_0015fa24(uVar5,pcVar11);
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
  bStack_3ee = DAT_0016a0e2 ^ 0x2f;
  bStack_3ec = DAT_0016a0e4 ^ 0x31;
  bStack_3eb = DAT_0016a0e5 ^ 0x32;
  bStack_3ea = DAT_0016a0e6 ^ 0x33;
  bStack_3e9 = DAT_0016a0e7 ^ 0x34;
  local_3e8 = DAT_0016a0e8 ^ 0x35;
  local_400[0] = _DAT_0016a0d0 ^ 0x24232221201f1e1d;
  local_400[1] = uRam000000000016a0d8 ^ 0x2c2b2a2928272625;
  local_3f0 = DAT_0016a0e0 ^ 0x2d;
  local_3e7 = DAT_0016a0e9 ^ 0x36;
  bStack_3ef = DAT_0016a0e1 ^ 0x2e;
  bStack_3ed = DAT_0016a0e3 ^ 0x30;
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
  uVar3 = FUN_0015fa14(uVar6,uVar5);
  if ((uVar3 & 1) != 0) {
    return (ulong)(uVar3 + uVar3 * uVar3);
  }
  FUN_001572c0();
  puVar2 = DAT_00169f90;
  local_3a0[2] = 0x72;
  local_3a0[0] = '8';
  local_3e0 = (code *)0x0;
  local_3d8 = 0;
  local_3a0[1] = 0;
  local_3a0[3] = 0;
  lVar9 = (*(code *)DAT_00169f90[0xc])(&local_430);
  (*(code *)puVar2[0x15])(local_3a0,0,0x400);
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
LAB_0015c854:
    uVar8 = 0;
  }
  else {
    do {
      puVar2 = DAT_00169f90;
      lVar10 = (*(code *)DAT_00169f90[0xd])(local_3a0,0x3ff,lVar9);
      if (lVar10 == 0) goto LAB_0015c854;
      local_3cc[0] = 0;
      local_3cc[1] = 0;
      local_3c4 = 0;
      iVar4 = (*(code *)puVar2[0x1c])
                        (local_3a0,local_400,&local_3e0,&local_3d8,local_3cc + 1,local_3cc);
      puVar2 = DAT_00169f90;
    } while (((iVar4 != 3) || (FUN_0015c300 < local_3e0)) || (local_3d8 < 0x15c301));
    pcVar12 = local_3a0 + local_3cc[0];
    cVar1 = local_3a0[local_3cc[0]];
    while (cVar1 == ' ') {
      pcVar12 = pcVar12 + 1;
      cVar1 = *pcVar12;
    }
    lVar9 = (*(code *)DAT_00169f90[0x18])(pcVar12);
    pcVar11 = (code *)*puVar2;
    pcVar12[lVar9 + -1] = '\0';
    uVar8 = (*pcVar11)(pcVar12,6);
  }
  return uVar8;
}

