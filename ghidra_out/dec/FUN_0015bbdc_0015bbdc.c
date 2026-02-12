
bool FUN_0015bbdc(long param_1,undefined8 param_2,byte *param_3,long *param_4,char param_5)

{
  uint uVar1;
  bool bVar2;
  undefined8 *puVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long local_80 [2];
  long local_70 [2];
  long local_60 [2];
  long local_50 [2];
  long local_40 [2];
  long local_30 [2];
  undefined8 local_20 [4];
  
  *param_4 = 0;
  iVar6 = FUN_0015f988(param_3,&DAT_00165560,6);
  if (iVar6 == 0) {
    *param_4 = DAT_00169ed0;
    return true;
  }
  iVar6 = FUN_0015f988(param_3,&DAT_00165600,0xb);
  if (iVar6 == 0) {
    *param_4 = DAT_00169ff8;
    return true;
  }
  iVar6 = FUN_0015f988(param_3,"z`nhj}`fg\t",9);
  if (iVar6 == 0) {
    *param_4 = DAT_00169f20;
    return true;
  }
  iVar6 = FUN_0015f988(param_3,&DAT_00165570,6);
  if (iVar6 == 0) {
    *param_4 = (long)&LAB_0015b820;
    return true;
  }
  iVar6 = FUN_0015f988(param_3,&DAT_00165610,0xf);
  if (iVar6 == 0) {
    *param_4 = (long)FUN_0015b730;
    return true;
  }
  cVar5 = FUN_0015b950(param_1,param_2,param_3,param_4,param_5);
  if (cVar5 != '\0') {
    return true;
  }
  uVar11 = (uint)*param_3;
  if (*param_3 == 0) {
    iVar6 = 0x1505;
    uVar14 = 0;
  }
  else {
    uVar14 = 0;
    pbVar13 = param_3;
    uVar12 = uVar11;
    do {
      uVar14 = uVar12 + uVar14 * 0x10;
      pbVar13 = pbVar13 + 1;
      uVar12 = (uint)*pbVar13;
      uVar1 = uVar14 & 0xf0000000;
      uVar14 = uVar1 ^ uVar14 ^ uVar1 >> 0x18;
    } while (*pbVar13 != 0);
    iVar6 = 0x1505;
    pbVar13 = param_3;
    do {
      iVar6 = uVar11 + iVar6 * 0x21;
      pbVar13 = pbVar13 + 1;
      uVar11 = (uint)*pbVar13;
    } while (*pbVar13 != 0);
  }
  cVar5 = FUN_0015a3fc(param_1,param_2);
  if (cVar5 == '\0') {
    return false;
  }
  if (*(char *)(param_1 + 0x188) == '\0') {
    if (*(char *)(param_1 + 0x189) != '\0') {
      lVar7 = FUN_0015b5c0(param_1,0,iVar6,param_3);
      goto LAB_0015bdd0;
    }
  }
  else {
    lVar7 = FUN_0015b4bc(param_1,0,uVar14,param_3);
LAB_0015bdd0:
    if (lVar7 != 0) {
      lVar7 = FUN_0015b918(param_1);
      *param_4 = lVar7;
      return (bool)cVar5;
    }
  }
  if ((*(long *)(param_1 + 0x178) != 0) &&
     (lVar7 = FUN_0015c8b4(*(long *)(param_1 + 0x178),param_3), lVar7 != 0)) {
    *param_4 = lVar7;
    return (bool)cVar5;
  }
  if (param_5 == '\0') {
    lVar7 = *(long *)(param_1 + 0x180);
    if ((lVar7 == 0) || (lVar16 = 0, *(int *)(param_1 + 0x164) == 0)) {
      return false;
    }
    goto LAB_0015be18;
  }
  lVar16 = FUN_0015c8b4(0,param_3);
  puVar3 = DAT_00169f90;
  if (lVar16 != 0) {
    iVar6 = (*(code *)DAT_00169f90[3])(lVar16,local_20);
    uVar8 = local_20[0];
    if (iVar6 == 0) {
      lVar16 = 0;
    }
    else {
      pcVar10 = (code *)puVar3[0x21];
      FUN_00157f80(local_80,&DAT_0016a060);
      lVar7 = (*pcVar10)(uVar8,local_80[0]);
      uVar8 = local_20[0];
      if (lVar7 == 0) {
        pcVar10 = (code *)puVar3[0x21];
        FUN_00157f80(local_70,&DAT_0016a080);
        lVar7 = (*pcVar10)(uVar8,local_70[0]);
        uVar8 = local_20[0];
        cVar4 = cVar5;
        if (lVar7 == 0) {
          pcVar10 = (code *)puVar3[0x21];
          FUN_00157f80(local_60,&DAT_0016a090);
          lVar7 = (*pcVar10)(uVar8,local_60[0]);
          uVar8 = local_20[0];
          if (lVar7 == 0) {
            pcVar10 = (code *)puVar3[0x21];
            FUN_00157f80(local_50,&DAT_0016a040);
            lVar7 = (*pcVar10)(uVar8,local_50[0]);
            uVar8 = local_20[0];
            if (lVar7 == 0) {
              pcVar10 = (code *)puVar3[0x21];
              FUN_00157f80(local_40,&DAT_0016a0c0);
              lVar7 = (*pcVar10)(uVar8,local_40[0]);
              if (lVar7 == 0) {
                pcVar10 = (code *)puVar3[0x21];
                FUN_00157f80(local_30,&DAT_0016a070);
                lVar7 = (*pcVar10)(local_20[0],local_30[0]);
                cVar4 = lVar7 != 0;
                if (local_30[0] != 0) {
                  (*(code *)puVar3[0x1b])(local_30[0]);
                }
              }
              if (local_40[0] != 0) {
                (*(code *)DAT_00169f90[0x1b])();
              }
            }
            else if (cVar5 == '\0') goto LAB_0015bf7c;
            if (local_50[0] != 0) {
              (*(code *)DAT_00169f90[0x1b])();
            }
          }
          if ((cVar5 != '\0') && (local_60[0] != 0)) {
            (*(code *)DAT_00169f90[0x1b])();
          }
        }
        bVar2 = cVar5 != '\0';
        cVar5 = cVar4;
        if ((bVar2) && (local_70[0] != 0)) {
          (*(code *)DAT_00169f90[0x1b])();
        }
      }
LAB_0015bf7c:
      if (local_80[0] != 0) {
        (*(code *)DAT_00169f90[0x1b])();
      }
      if (cVar5 != '\0') {
        *param_4 = lVar16;
        return (bool)cVar5;
      }
    }
  }
  lVar7 = *(long *)(param_1 + 0x180);
  if ((lVar7 == 0) || (*(int *)(param_1 + 0x164) == 0)) {
LAB_0015bea0:
    *param_4 = lVar16;
    return lVar16 != 0;
  }
LAB_0015be18:
  uVar11 = 0;
  do {
    lVar15 = (ulong)uVar11 * 0x98;
    lVar9 = lVar7 + lVar15;
    lVar7 = *(long *)(lVar7 + lVar15);
    if (lVar7 == 0) {
      if (*(long *)(lVar9 + 0x90) == 0) {
        lVar9 = lVar9 + 0x10;
        lVar7 = FUN_0015c900(lVar9);
        puVar3 = DAT_00169f90;
        if (lVar7 == 0) {
          (*(code *)DAT_00169f90[0x27])(lVar9);
          lVar7 = FUN_0015c900();
          if (lVar7 != 0) goto LAB_0015bec8;
          lVar7 = *(long *)(param_1 + 0x180);
          uVar8 = (*(code *)*puVar3)(lVar9,2);
          *(undefined8 *)(lVar7 + lVar15 + 8) = uVar8;
          *(undefined8 *)(*(long *)(param_1 + 0x180) + lVar15 + 0x90) = 0xffffffffffffffff;
        }
        else {
LAB_0015bec8:
          lVar7 = *(long *)(param_1 + 0x180);
          uVar8 = FUN_0015a028();
          *(undefined8 *)(lVar7 + lVar15) = uVar8;
          *(undefined8 *)(*(long *)(param_1 + 0x180) + lVar15 + 0x90) = 0;
        }
        lVar9 = *(long *)(param_1 + 0x180) + lVar15;
        lVar7 = *(long *)(*(long *)(param_1 + 0x180) + lVar15);
        if (lVar7 != 0) goto LAB_0015be28;
      }
      if (*(long *)(lVar9 + 8) != 0) {
        lVar16 = (*(code *)DAT_00169f90[1])(*(long *)(lVar9 + 8),param_3);
      }
    }
    else {
LAB_0015be28:
      cVar5 = FUN_0015bbdc(lVar7,param_2,param_3,param_4,0);
      if (cVar5 != '\0') {
        return true;
      }
    }
    uVar11 = uVar11 + 1;
    if (*(uint *)(param_1 + 0x164) <= uVar11) break;
    lVar7 = *(long *)(param_1 + 0x180);
  } while( true );
  if (param_5 == '\0') {
    return false;
  }
  goto LAB_0015bea0;
}

