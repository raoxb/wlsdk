
undefined8
FUN_0015f428(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  if (*param_1 == '\0') {
    uVar1 = (*DAT_0016bb50)(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar1;
  }
  DAT_0016bb60 = 1;
  FUN_0015f3b0();
  DAT_0016bb10 = param_2;
  DAT_0016bb18 = param_3;
  DAT_0016bb20 = param_4;
  DAT_0016bb28 = param_5;
  DAT_0016bb30 = param_6;
  DAT_0016bb38 = param_7;
  DAT_0016bb40 = param_8;
  thunk_EXT_FUN_00001350(2);
  thunk_EXT_FUN_00001350(2,&DAT_0016bb68,0);
  DAT_0016bb60 = 0;
  return DAT_0016bb58;
}

