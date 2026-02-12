
ulong FUN_0015b730(code *param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long local_20;
  undefined *local_18;
  undefined8 local_10;
  undefined2 local_8;
  
  puVar3 = (undefined8 *)*DAT_00169f78;
  if (puVar3 != (undefined8 *)0x0) {
    do {
      local_20 = puVar3[1];
      local_10 = puVar3[3];
      local_18 = (undefined *)*puVar3;
      if ((undefined *)*puVar3 == (undefined *)0x0) {
        local_18 = &DAT_0016bab0;
      }
      local_8 = (undefined2)puVar3[0x2b];
      uVar2 = (*param_1)(&local_20,0x20,param_2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      puVar3 = (undefined8 *)puVar3[0x2e];
    } while (puVar3 != (undefined8 *)0x0);
  }
  lVar1 = DAT_00169f90;
  (**(code **)(DAT_00169f90 + 0x128))(&DAT_0016bad0);
  DAT_0016baa0 = param_1;
  uVar2 = (**(code **)(lVar1 + 0x20))(&LAB_0015b448,param_2);
  (**(code **)(lVar1 + 0x130))(&DAT_0016bad0);
  return uVar2 & 0xffffffff;
}

