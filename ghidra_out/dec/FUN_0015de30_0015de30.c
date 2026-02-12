
void FUN_0015de30(int param_1)

{
  undefined4 *puVar1;
  long lVar2;
  long alStack_10 [2];
  
  if (param_1 == 1) {
    FUN_00157f80(alStack_10,0x16a100);
    lVar2 = func_0x0015d870(alStack_10[0]);
    if (alStack_10[0] != 0) {
      (**(code **)(DAT_00169f90 + 0xd8))();
    }
    puVar1 = puRam0000000000169e70;
    if (lVar2 == 0) {
      *puRam0000000000169fe0 = 1;
      *puVar1 = 0;
    }
  }
  return;
}

