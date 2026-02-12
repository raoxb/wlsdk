
long thunk_FUN_0015b264(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 auStack_f8 [3];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_10;
  
  lVar1 = DAT_00169f90;
  lVar3 = (**(code **)(DAT_00169f90 + 200))(0x1a0);
  (**(code **)(lVar1 + 0xa8))(lVar3,0,0x1a0);
  if (DAT_0016ba30 == 0) {
    DAT_0016ba30 = lVar3;
  }
  FUN_00158370(auStack_f8);
  cVar2 = FUN_00158944(auStack_f8,param_1,param_2);
  if ((cVar2 != '\0') && (cVar2 = FUN_00159250(auStack_f8), cVar2 != '\0')) {
    uVar4 = FUN_0015a028(param_2);
    *(undefined8 *)(lVar3 + 0x168) = uVar4;
    *(undefined8 *)(lVar3 + 8) = auStack_f8[0];
    *(undefined8 *)(lVar3 + 0x10) = auStack_f8[0];
    *(undefined8 *)(lVar3 + 0x28) = uStack_c8;
    *(undefined8 *)(lVar3 + 0x18) = uStack_d0;
    *(undefined8 *)(lVar3 + 0x150) = uStack_d8;
    *(undefined8 *)(lVar3 + 0x20) = uStack_c0;
    *(undefined8 *)(lVar3 + 0x30) = uStack_b8;
    *(undefined8 *)(lVar3 + 0x40) = uStack_80;
    *(undefined8 *)(lVar3 + 0x98) = uStack_a8;
    *(undefined8 *)(lVar3 + 0x50) = uStack_78;
    *(undefined8 *)(lVar3 + 0xb0) = uStack_90;
    *(undefined8 *)(lVar3 + 0xa0) = uStack_a0;
    *(undefined8 *)(lVar3 + 0xa8) = uStack_98;
    *(undefined8 *)(lVar3 + 0x158) = uStack_e0;
    *(undefined8 *)(lVar3 + 0x48) = uStack_10;
    *(undefined8 *)(lVar3 + 0xb8) = uStack_88;
    if ((*(char *)(lVar3 + 0x18b) != '\0') || (cVar2 = FUN_00159750(lVar3), cVar2 != '\0')) {
      FUN_0015a22c(lVar3);
      if ((*(uint *)(lVar3 + 0x160) & 1) == 0) {
        cVar2 = FUN_0015b11c(lVar3);
        if (cVar2 == '\0') goto LAB_0015b3f8;
        *(uint *)(lVar3 + 0x160) = *(uint *)(lVar3 + 0x160) | 1;
      }
      FUN_0015a174(lVar3);
      lVar1 = DAT_00169f90;
      uVar4 = (**(code **)(DAT_00169f90 + 200))(*(long *)(lVar3 + 0x158) * 0x38);
      (**(code **)(lVar1 + 0xb0))
                (uVar4,*(undefined8 *)(lVar3 + 0x18),*(long *)(lVar3 + 0x158) * 0x38);
      *(undefined8 *)(lVar3 + 0x18) = uVar4;
      FUN_00158464(auStack_f8);
      return lVar3;
    }
  }
LAB_0015b3f8:
  FUN_00158464(auStack_f8);
  return 0;
}

