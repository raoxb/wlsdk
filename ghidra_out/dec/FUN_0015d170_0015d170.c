
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0015d170(void)

{
  long lVar1;
  undefined1 *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  ulong local_430;
  ulong local_428;
  ulong local_400 [2];
  ulong local_3f0;
  uint local_3e8;
  ushort uStack_3e4;
  ulong local_3e0;
  ulong local_3d8;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined1 local_3c4;
  undefined1 auStack_3a0 [928];
  
  uVar14 = DAT_00169e48;
  iVar4 = FUN_0015cf50();
  uVar7 = thunk_EXT_FUN_00001350(0x27);
  uVar8 = thunk_EXT_FUN_00001350(0,uVar7,7,0x22,0xffffffff,0);
  if (uVar8 != 0) {
    uVar7 = thunk_EXT_FUN_00001350(0x27);
    thunk_EXT_FUN_00001350(uVar8,uVar7,5);
  }
  lVar1 = DAT_00169e60;
  local_430 = 0;
  local_428 = 0;
  lVar13 = DAT_00169e60 + DAT_00169e48;
  uVar7 = FUN_0015fa34(lVar13,lVar13);
  uVar7 = FUN_0015fa14(uVar7,lVar13);
  uVar9 = FUN_0015fa14(uVar7,0xd);
  uVar10 = FUN_0015fa24(uVar7,0x1f);
  uVar9 = FUN_0015fa34(uVar9,uVar10);
  uVar7 = FUN_0015fa14(uVar7,7);
  uVar5 = FUN_0015fa14(uVar9,uVar7);
  if ((uVar5 & 1) != 0) {
    return (ulong)(uVar5 + uVar5 * uVar5);
  }
  FUN_001572c0();
  local_430 = DAT_0016a140 ^ 0x161514131211100f;
  lVar13 = uVar14 + *DAT_00169e00;
  local_400[0] = 0;
  local_400[1] = 0;
  local_428 = (ulong)(CONCAT16(DAT_0016a14e,
                               CONCAT15(DAT_0016a14d,
                                        CONCAT14(DAT_0016a14c,
                                                 CONCAT13(DAT_0016a14b,
                                                          CONCAT12(DAT_0016a14a,
                                                                   CONCAT11(DAT_0016a149,
                                                                            DAT_0016a148)))))) ^
                     0x1d1c1b1a191817);
  local_3f0 = 0;
  local_3e8 = 0;
  uStack_3e4 = 0;
  uVar7 = FUN_0015fa34(lVar13,lVar13);
  uVar7 = FUN_0015fa24(uVar7,lVar13);
  uVar9 = FUN_0015fa34(uVar7,uVar7);
  uVar7 = FUN_0015fa14(uVar9,uVar7);
  uVar9 = FUN_0015fa24(uVar7,0x11);
  uVar10 = FUN_0015fa14(uVar7,0x29);
  uVar9 = FUN_0015fa34(uVar9,uVar10);
  uVar7 = FUN_0015fa24(uVar7,9);
  uVar11 = FUN_0015fa24(uVar9,uVar7);
  if ((uVar11 & 1) != 0) {
    return uVar11;
  }
  FUN_001572c0();
  lVar1 = lVar1 + (long)local_400;
  local_400[0] = _DAT_0016a0d0 ^ 0x24232221201f1e1d;
  local_400[1] = uRam000000000016a0d8 ^ 0x2c2b2a2928272625;
  local_3f0 = CONCAT17(DAT_0016a0e7,
                       CONCAT16(DAT_0016a0e6,
                                CONCAT15(DAT_0016a0e5,
                                         CONCAT14(DAT_0016a0e4,
                                                  CONCAT13(DAT_0016a0e3,
                                                           CONCAT12(DAT_0016a0e2,
                                                                    CONCAT11(DAT_0016a0e1,
                                                                             DAT_0016a0e0))))))) ^
              0x34333231302f2e2d;
  local_3e8 = CONCAT13(DAT_0016a0eb,CONCAT12(DAT_0016a0ea,CONCAT11(DAT_0016a0e9,DAT_0016a0e8))) ^
              0x38373635;
  uStack_3e4 = (ushort)(DAT_0016a0ec ^ 0x39);
  uVar7 = FUN_0015fa34(lVar1,lVar1);
  uVar7 = FUN_0015fa14(uVar7,lVar1);
  uVar9 = FUN_0015fa14(uVar7,0xd);
  uVar10 = FUN_0015fa24(uVar7,0x1f);
  uVar9 = FUN_0015fa34(uVar9,uVar10);
  uVar7 = FUN_0015fa14(uVar7,7);
  uVar5 = FUN_0015fa14(uVar9,uVar7);
  if ((uVar5 & 1) != 0) {
    return (ulong)(uVar5 + uVar5 * uVar5);
  }
  FUN_001572c0();
  local_3e0 = 0;
  local_3d8 = 0;
  local_3f0 = CONCAT44(local_3f0._4_4_,0x720038);
  uVar7 = thunk_EXT_FUN_00001350(&local_430);
  thunk_EXT_FUN_00001350(auStack_3a0,0,0x400);
  puVar2 = auStack_3a0 + *DAT_00169e00;
  uVar9 = FUN_0015fa34(puVar2,puVar2);
  uVar9 = FUN_0015fa24(uVar9,puVar2);
  uVar10 = FUN_0015fa34(uVar9,uVar9);
  uVar9 = FUN_0015fa14(uVar10,uVar9);
  uVar10 = FUN_0015fa24(uVar9,0x11);
  uVar12 = FUN_0015fa14(uVar9,0x29);
  uVar10 = FUN_0015fa34(uVar10,uVar12);
  uVar9 = FUN_0015fa24(uVar9,9);
  uVar11 = FUN_0015fa24(uVar10,uVar9);
  if ((uVar11 & 1) != 0) {
    return uVar11;
  }
  FUN_001572c0();
  if (uVar8 == 0) {
    iVar15 = 0;
    do {
      lVar13 = thunk_EXT_FUN_00001350(auStack_3a0,0x3ff,uVar7);
      if (lVar13 == 0) {
        bVar3 = false;
        goto LAB_0015d69c;
      }
      local_3cc = 0;
      local_3c8 = 0;
      local_3c4 = 0;
      iVar6 = thunk_EXT_FUN_00001350
                        (auStack_3a0,local_400,&local_3e0,&local_3d8,&local_3c8,&local_3cc);
    } while (((iVar6 != 3) || (uVar14 < local_3e0)) || (local_3d8 <= uVar14));
    if (local_3c8._2_1_ != 'x') {
      DAT_0016a130 = 0;
    }
    bVar3 = false;
    iVar15 = 1;
    iVar6 = iVar15;
  }
  else {
    iVar15 = 0;
    bVar3 = false;
    do {
      do {
        lVar13 = thunk_EXT_FUN_00001350(auStack_3a0,0x3ff,uVar7);
        if (lVar13 == 0) goto LAB_0015d69c;
        local_3cc = 0;
        local_3c8 = 0;
        local_3c4 = 0;
        iVar6 = thunk_EXT_FUN_00001350
                          (auStack_3a0,local_400,&local_3e0,&local_3d8,&local_3c8,&local_3cc);
      } while (iVar6 != 3);
      if ((local_3e0 <= uVar14) && (uVar14 < local_3d8)) {
        if (local_3c8._2_1_ != 'x') {
          DAT_0016a130 = 0;
        }
        iVar15 = iVar15 + 1;
      }
      if (((local_3e0 <= uVar8) && (uVar8 < local_3d8)) &&
         (iVar15 = iVar15 + 1, local_3c8._2_1_ != 'x')) {
        bVar3 = true;
      }
    } while (iVar15 < 2);
    iVar6 = 0;
  }
  if ((iVar6 == 0) || (uVar8 == 0)) goto LAB_0015d6b8;
LAB_0015d6b0:
  DAT_0016a130 = 0;
LAB_0015d6b8:
  if (((iVar4 < 0x1a) || (!bVar3)) || (iVar15 != 2)) {
    if (uVar8 != 0) {
      uVar9 = thunk_EXT_FUN_00001350(0x27);
      thunk_EXT_FUN_00001350(uVar8,uVar9);
    }
  }
  else if (uVar8 != 0) {
    DAT_0016a130 = 4;
    uVar9 = thunk_EXT_FUN_00001350(0x27);
    thunk_EXT_FUN_00001350(uVar8,uVar9);
  }
  uVar14 = thunk_EXT_FUN_00001350(uVar7);
  return uVar14;
LAB_0015d69c:
  if (((uVar8 == 0) || (1 < iVar15)) && ((0 < iVar15 || (uVar8 != 0)))) goto LAB_0015d6b8;
  goto LAB_0015d6b0;
}

