
void FUN_001583ec(long param_1)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0x88) != 0) && (*(char *)(param_1 + 0x98) != '\0')) {
    (**(code **)(DAT_00169f90 + 0xd8))();
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  lVar1 = DAT_00169f90;
  if (*(long *)(param_1 + 0x90) != 0) {
    (**(code **)(DAT_00169f90 + 0xa8))(*(long *)(param_1 + 0x90),0,*(undefined8 *)(param_1 + 0xa8));
    (**(code **)(lVar1 + 0xd8))(*(undefined8 *)(param_1 + 0x90));
    *(undefined8 *)(param_1 + 0x90) = 0;
  }
  return;
}

