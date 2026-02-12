
void FUN_00158498(long *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_10;
  long local_8;
  
  local_10 = 0;
  local_8 = 0;
  FUN_001580c0(param_3,param_4,&local_10,&local_8);
  param_2 = param_2 - local_10;
  *param_1 = param_2;
  lVar3 = local_8 + -1;
  lVar1 = thunk_EXT_FUN_00001350(0x27);
  lVar2 = thunk_EXT_FUN_00001350(0x27);
  param_1[0x1a] = -lVar2 & lVar3 + param_2 + lVar1;
  return;
}

