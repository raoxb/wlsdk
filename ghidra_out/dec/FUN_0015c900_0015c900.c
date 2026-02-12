
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * FUN_0015c900(undefined8 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  ulong local_450;
  byte local_448;
  byte local_447;
  byte local_446;
  byte local_445;
  byte local_444;
  byte local_443;
  byte local_442;
  undefined1 local_441;
  ulong local_420 [2];
  byte local_410;
  byte local_40f;
  byte local_40e;
  byte local_40d;
  byte local_40c;
  byte local_40b;
  byte local_40a;
  byte local_409;
  byte local_408;
  byte local_407;
  byte local_406;
  byte local_405;
  byte local_404;
  undefined1 local_403;
  code *local_400;
  code *local_3f8;
  int local_3ec;
  undefined4 local_3e8;
  undefined1 local_3e4;
  char local_3a0 [4];
  undefined4 uStack_39c;
  
  pcVar8 = DAT_00169f90;
  uVar4 = (**(code **)(DAT_00169f90 + 0xc0))();
  (**(code **)(pcVar8 + 0xa8))(&local_450,0,0x10);
  lVar10 = DAT_00169e60;
  lVar9 = DAT_00169e60 + 0xb6;
  uVar5 = FUN_0015fa34(lVar9,lVar9);
  uVar5 = FUN_0015fa14(uVar5,lVar9);
  uVar6 = FUN_0015fa14(uVar5,0xd);
  uVar7 = FUN_0015fa24(uVar5,0x1f);
  uVar6 = FUN_0015fa34(uVar6,uVar7);
  uVar5 = FUN_0015fa14(uVar5,7);
  uVar2 = FUN_0015fa14(uVar6,uVar5);
  if ((uVar2 & 1) != 0) {
    return (code *)(ulong)(uVar2 + uVar2 * uVar2);
  }
  FUN_001572c0();
  local_447 = DAT_0016a149 ^ 0x18;
  local_450 = DAT_0016a140 ^ 0x161514131211100f;
  local_446 = DAT_0016a14a ^ 0x19;
  local_448 = DAT_0016a148 ^ 0x17;
  local_445 = DAT_0016a14b ^ 0x1a;
  local_443 = DAT_0016a14d ^ 0x1c;
  local_444 = DAT_0016a14c ^ 0x1b;
  local_442 = DAT_0016a14e ^ 0x1d;
  local_441 = 0;
  (**(code **)(DAT_00169f90 + 0xa8))(local_420,0,0x1e);
  lVar9 = *DAT_00169e00 + 0xbe;
  uVar5 = FUN_0015fa34(lVar9,lVar9);
  uVar5 = FUN_0015fa24(uVar5,lVar9);
  uVar6 = FUN_0015fa34(uVar5,uVar5);
  uVar5 = FUN_0015fa14(uVar6,uVar5);
  uVar6 = FUN_0015fa24(uVar5,0x11);
  uVar7 = FUN_0015fa14(uVar5,0x29);
  uVar6 = FUN_0015fa34(uVar6,uVar7);
  uVar5 = FUN_0015fa24(uVar5,9);
  pcVar8 = (code *)FUN_0015fa24(uVar6,uVar5);
  if (((ulong)pcVar8 & 1) != 0) {
    return pcVar8;
  }
  FUN_001572c0();
  lVar10 = lVar10 + (long)local_420;
  local_40c = DAT_0016a0e4 ^ 0x31;
  local_40b = DAT_0016a0e5 ^ 0x32;
  local_410 = DAT_0016a0e0 ^ 0x2d;
  local_40a = DAT_0016a0e6 ^ 0x33;
  local_40f = DAT_0016a0e1 ^ 0x2e;
  local_409 = DAT_0016a0e7 ^ 0x34;
  local_420[0] = _DAT_0016a0d0 ^ 0x24232221201f1e1d;
  local_420[1] = uRam000000000016a0d8 ^ 0x2c2b2a2928272625;
  local_40e = DAT_0016a0e2 ^ 0x2f;
  local_408 = DAT_0016a0e8 ^ 0x35;
  local_40d = DAT_0016a0e3 ^ 0x30;
  local_407 = DAT_0016a0e9 ^ 0x36;
  local_406 = DAT_0016a0ea ^ 0x37;
  local_405 = DAT_0016a0eb ^ 0x38;
  local_404 = DAT_0016a0ec ^ 0x39;
  local_403 = 0;
  uVar5 = FUN_0015fa34(lVar10,lVar10);
  uVar5 = FUN_0015fa14(uVar5,lVar10);
  uVar6 = FUN_0015fa14(uVar5,0xd);
  uVar7 = FUN_0015fa24(uVar5,0x1f);
  uVar6 = FUN_0015fa34(uVar6,uVar7);
  uVar5 = FUN_0015fa14(uVar5,7);
  uVar2 = FUN_0015fa14(uVar6,uVar5);
  if ((uVar2 & 1) != 0) {
    return (code *)(ulong)(uVar2 + uVar2 * uVar2);
  }
  FUN_001572c0();
  pcVar8 = DAT_00169f90;
  local_3a0[2] = 0x72;
  local_3a0[0] = '8';
  local_400 = (code *)0x0;
  local_3f8 = (code *)0x0;
  local_3a0[1] = 0;
  local_3a0[3] = 0;
  lVar9 = (**(code **)(DAT_00169f90 + 0x60))(&local_450);
  (**(code **)(pcVar8 + 0xa8))(local_3a0,0,0x400);
  pcVar11 = local_3a0 + *DAT_00169e00;
  uVar5 = FUN_0015fa34(pcVar11,pcVar11);
  uVar5 = FUN_0015fa24(uVar5,pcVar11);
  uVar6 = FUN_0015fa34(uVar5,uVar5);
  uVar5 = FUN_0015fa14(uVar6,uVar5);
  uVar6 = FUN_0015fa24(uVar5,0x11);
  uVar7 = FUN_0015fa14(uVar5,0x29);
  uVar6 = FUN_0015fa34(uVar6,uVar7);
  uVar5 = FUN_0015fa24(uVar5,9);
  pcVar8 = (code *)FUN_0015fa24(uVar6,uVar5);
  if (((ulong)pcVar8 & 1) != 0) {
    return pcVar8;
  }
  FUN_001572c0();
  if (lVar9 == 0) {
LAB_0015ceec:
    local_400 = (code *)0x0;
  }
  else {
    do {
      do {
        do {
          pcVar8 = DAT_00169f90;
          lVar10 = (**(code **)(DAT_00169f90 + 0x68))(local_3a0,0x3ff,lVar9);
          if (lVar10 == 0) goto LAB_0015ceec;
          local_3ec = 0;
          local_3e8 = 0;
          local_3e4 = 0;
          iVar3 = (**(code **)(pcVar8 + 0xe0))
                            (local_3a0,local_420,&local_400,&local_3f8,&local_3e8,&local_3ec);
        } while ((iVar3 != 3) || ((char)local_3e8 != 'r'));
        pcVar11 = local_3a0 + local_3ec;
        cVar1 = local_3a0[local_3ec];
        while (cVar1 == ' ') {
          pcVar11 = pcVar11 + 1;
          cVar1 = *pcVar11;
        }
        local_3f8 = DAT_00169f90;
        local_400 = *(code **)(DAT_00169f90 + 0x108);
        FUN_00157f80(local_3a0,&DAT_0016a0f0);
        pcVar8 = (code *)(*local_400)(pcVar11,CONCAT44(uStack_39c,
                                                       CONCAT13(local_3a0[3],
                                                                CONCAT12(local_3a0[2],
                                                                         CONCAT11(local_3a0[1],
                                                                                  local_3a0[0])))));
        if (CONCAT44(uStack_39c,
                     CONCAT13(local_3a0[3],
                              CONCAT12(local_3a0[2],CONCAT11(local_3a0[1],local_3a0[0])))) != 0) {
          local_400 = pcVar8;
          (**(code **)(local_3f8 + 0xd8))();
          pcVar8 = local_400;
        }
      } while (pcVar8 != (code *)0x0);
      local_400 = DAT_00169f90;
      local_3f8 = pcVar8;
      lVar10 = (**(code **)(DAT_00169f90 + 0xc0))(pcVar11);
      pcVar11[lVar10 - 1U] = (char)local_3f8;
    } while (((lVar10 - 1U < uVar4) ||
             (iVar3 = (**(code **)(local_400 + 0x90))(pcVar11 + ~uVar4 + lVar10,param_1), iVar3 != 0
             )) || (iVar3 = (**(code **)(local_400 + 0x18))(local_400,local_3a0), iVar3 == 0));
  }
  return local_400;
}

