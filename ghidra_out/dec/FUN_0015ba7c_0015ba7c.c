
char FUN_0015ba7c(long param_1,undefined8 param_2,byte *param_3,long *param_4)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  
  *param_4 = 0;
  uVar4 = (uint)*param_3;
  if (*param_3 == 0) {
    iVar8 = 0x1505;
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    pbVar6 = param_3;
    uVar5 = uVar4;
    do {
      uVar7 = uVar5 + uVar7 * 0x10;
      pbVar6 = pbVar6 + 1;
      uVar5 = (uint)*pbVar6;
      uVar1 = uVar7 & 0xf0000000;
      uVar7 = uVar1 ^ uVar7 ^ uVar1 >> 0x18;
    } while (*pbVar6 != 0);
    iVar8 = 0x1505;
    pbVar6 = param_3;
    do {
      iVar8 = uVar4 + iVar8 * 0x21;
      pbVar6 = pbVar6 + 1;
      uVar4 = (uint)*pbVar6;
    } while (*pbVar6 != 0);
  }
  cVar2 = FUN_0015a3fc(param_1);
  if (cVar2 == '\0') {
    return '\0';
  }
  if (*(char *)(param_1 + 0x188) == '\0') {
    if (*(char *)(param_1 + 0x189) == '\0') goto LAB_0015bb0c;
    lVar3 = FUN_0015b5c0(param_1,0,iVar8,param_3);
  }
  else {
    lVar3 = FUN_0015b4bc(param_1,0,uVar7,param_3);
  }
  if (lVar3 != 0) {
    lVar3 = FUN_0015b918(param_1);
    *param_4 = lVar3;
    return cVar2;
  }
LAB_0015bb0c:
  if (((*(long *)(param_1 + 0x178) != 0) && (*(long *)(DAT_00169f90 + 8) != 0)) &&
     (lVar3 = FUN_0015c8b4(*(long *)(param_1 + 0x178),param_3), lVar3 != 0)) {
    *param_4 = lVar3;
    return cVar2;
  }
  return '\0';
}

