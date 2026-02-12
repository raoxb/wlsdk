
undefined8 * FUN_00157f80(undefined8 *param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  undefined8 uVar6;
  byte *pbVar7;
  
  lVar3 = DAT_00169f90;
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  lVar4 = (**(code **)(DAT_00169f90 + 0xc0))();
  lVar1 = lVar4 + 1;
  pbVar5 = (byte *)(**(code **)(lVar3 + 200))(lVar1);
  (**(code **)(lVar3 + 0xb0))(pbVar5,param_2,lVar1);
  bVar2 = *pbVar5;
  pbVar7 = pbVar5;
  while (bVar2 != 0) {
    *pbVar7 = ((byte)*(undefined4 *)(&DAT_00165530 + (long)(int)((int)pbVar7 - (int)pbVar5 & 7) * 4)
              ^ bVar2) & 0x7f;
    pbVar7 = pbVar7 + 1;
    bVar2 = *pbVar7;
  }
  param_1[1] = lVar4;
  *param_1 = 0;
  lVar3 = DAT_00169f90;
  uVar6 = (**(code **)(DAT_00169f90 + 200))(lVar1);
  *param_1 = uVar6;
  (**(code **)(lVar3 + 0xb0))(uVar6,pbVar5,param_1[1] + 1);
  (**(code **)(lVar3 + 0xd8))(pbVar5);
  return param_1;
}

