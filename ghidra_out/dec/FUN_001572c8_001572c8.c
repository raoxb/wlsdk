
void FUN_001572c8(ulong param_1)

{
  CallSupervisor(0);
  if (0xfffffffffffff000 < param_1) {
    DAT_0016b5d4 = -(int)param_1;
    return;
  }
  return;
}

