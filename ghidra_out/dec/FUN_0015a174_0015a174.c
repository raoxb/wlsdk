
void FUN_0015a174(long param_1)

{
  code *pcVar1;
  
  *(undefined1 *)(param_1 + 0x18a) = 1;
  pcVar1 = *(code **)(param_1 + 0xf0);
  if ((pcVar1 != (code *)0xffffffffffffffff) && (pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  FUN_0015a0f8(param_1,"",*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)(param_1 + 0xd8),0);
  return;
}

