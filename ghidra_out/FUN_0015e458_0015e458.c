
char * FUN_0015e458(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  code *pcVar10;
  long local_20 [2];
  long local_10 [2];
  
  plVar9 = (long *)*param_1;
  if (plVar9 == (long *)0x0) {
    return "";
  }
  if ((char *)param_1[1] != (char *)0x0) {
    return (char *)param_1[1];
  }
  FUN_00157f80(local_10,&DAT_0016a3a0);
  lVar3 = (**(code **)(*plVar9 + 0x30))(plVar9,local_10[0]);
  if (local_10[0] != 0) {
    (**(code **)(DAT_00169f90 + 0xd8))();
  }
  cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
  if ((cVar1 == '\0') && (lVar3 != 0)) {
    plVar9 = (long *)*param_1;
    FUN_00157f80(local_20,&DAT_0016a1b0);
    lVar4 = local_20[0];
    FUN_00157f80(local_10,&DAT_0016a3c0);
    lVar4 = (**(code **)(*plVar9 + 0x388))(plVar9,lVar3,lVar4,local_10[0]);
    if (local_10[0] != 0) {
      (**(code **)(DAT_00169f90 + 0xd8))();
    }
    if (local_20[0] != 0) {
      (**(code **)(DAT_00169f90 + 0xd8))();
    }
    cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
    if ((cVar1 != '\0') || (lVar4 == 0)) goto LAB_0015e498;
    lVar4 = FUN_0015e368(*param_1,lVar3,lVar4);
    cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
    if ((cVar1 != '\0') || (lVar4 == 0)) goto LAB_0015e498;
    plVar9 = (long *)*param_1;
    FUN_00157f80(local_10,&DAT_0016a160);
    lVar5 = (**(code **)(*plVar9 + 0x30))(plVar9,local_10[0]);
    if (local_10[0] != 0) {
      (**(code **)(DAT_00169f90 + 0xd8))();
    }
    cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
    if ((cVar1 != '\0') || (lVar5 == 0)) goto LAB_0015e498;
    plVar9 = (long *)*param_1;
    FUN_00157f80(local_20,&DAT_0016a1d0);
    lVar6 = local_20[0];
    FUN_00157f80(local_10,&DAT_0016a310);
    lVar6 = (**(code **)(*plVar9 + 0x480))(plVar9,lVar5,lVar6,local_10[0]);
    if (local_10[0] != 0) {
      (**(code **)(DAT_00169f90 + 0xd8))();
    }
    if (local_20[0] != 0) {
      (**(code **)(DAT_00169f90 + 0xd8))();
    }
    cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
    if ((cVar1 != '\0') || (lVar6 == 0)) goto LAB_0015e498;
    iVar2 = (**(code **)(*(long *)*param_1 + 0x4b0))((long *)*param_1,lVar5,lVar6);
    cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
    if (cVar1 != '\0') goto LAB_0015e498;
    if (iVar2 < 0x12) {
      plVar9 = (long *)*param_1;
      FUN_00157f80(local_20,&DAT_0016a2b0);
      lVar5 = local_20[0];
      FUN_00157f80(local_10,&DAT_0016a200);
      lVar3 = (**(code **)(*plVar9 + 0x2f0))(plVar9,lVar3,lVar5,local_10[0]);
      if (local_10[0] != 0) {
        (**(code **)(DAT_00169f90 + 0xd8))();
      }
      if (local_20[0] != 0) {
        (**(code **)(DAT_00169f90 + 0xd8))();
      }
      cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
      if ((cVar1 == '\0') && (lVar3 != 0)) {
        lVar3 = (**(code **)(*(long *)*param_1 + 0x2f8))((long *)*param_1,lVar4,lVar3);
        cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
        if ((cVar1 == '\0') && (lVar3 != 0)) {
          lVar4 = (**(code **)(*(long *)*param_1 + 0xf8))((long *)*param_1,lVar3);
          cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
          if ((cVar1 == '\0') && (lVar4 != 0)) {
            plVar9 = (long *)*param_1;
            FUN_00157f80(local_20,&DAT_0016a180);
            lVar5 = local_20[0];
            FUN_00157f80(local_10,&DAT_0016a2e0);
            lVar4 = (**(code **)(*plVar9 + 0x2f0))(plVar9,lVar4,lVar5,local_10[0]);
            if (local_10[0] != 0) {
              (**(code **)(DAT_00169f90 + 0xd8))();
            }
            if (local_20[0] != 0) {
              (**(code **)(DAT_00169f90 + 0xd8))();
            }
            cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
            if ((cVar1 == '\0') && (lVar4 != 0)) {
              uVar7 = (**(code **)(*(long *)*param_1 + 0x2f8))((long *)*param_1,lVar3,lVar4);
              cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
              if (cVar1 == '\0') {
                plVar9 = (long *)*param_1;
                FUN_00157f80(local_10,&DAT_0016a370);
                lVar3 = (**(code **)(*plVar9 + 0x30))(plVar9,local_10[0]);
                if (local_10[0] != 0) {
                  (**(code **)(DAT_00169f90 + 0xd8))();
                }
                cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
                if ((cVar1 == '\0') && (lVar3 != 0)) {
                  plVar9 = (long *)*param_1;
                  FUN_00157f80(local_20,&DAT_0016a2d0);
                  lVar4 = local_20[0];
                  FUN_00157f80(local_10,&DAT_0016a190);
                  lVar3 = (**(code **)(*plVar9 + 0x2f0))(plVar9,lVar3,lVar4,local_10[0]);
                  if (local_10[0] != 0) {
                    (**(code **)(DAT_00169f90 + 0xd8))();
                  }
                  if (local_20[0] != 0) {
                    (**(code **)(DAT_00169f90 + 0xd8))();
                  }
                  cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
                  if ((cVar1 == '\0') && (lVar3 != 0)) {
                    lVar3 = (**(code **)(*(long *)*param_1 + 0x2f8))((long *)*param_1,uVar7,lVar3);
                    goto LAB_0015ea6c;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0015e498;
    }
    plVar9 = (long *)*param_1;
    FUN_00157f80(local_20,&DAT_0016a3e0);
    lVar4 = local_20[0];
    FUN_00157f80(local_10,&DAT_0016a400);
    lVar4 = (**(code **)(*plVar9 + 0x388))(plVar9,lVar3,lVar4,local_10[0]);
    if (local_10[0] != 0) {
      (**(code **)(DAT_00169f90 + 0xd8))();
    }
    if (local_20[0] != 0) {
      (**(code **)(DAT_00169f90 + 0xd8))();
    }
    cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
    if ((cVar1 != '\0') || (lVar4 == 0)) goto LAB_0015e498;
    lVar3 = FUN_0015e368(*param_1,lVar3,lVar4);
LAB_0015ea6c:
    cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
    if (cVar1 == '\0') goto LAB_0015ea88;
  }
  else {
LAB_0015e498:
    lVar3 = 0;
    cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
    if (cVar1 == '\0') {
      return "";
    }
  }
  (**(code **)(*(long *)*param_1 + 0x88))((long *)*param_1);
LAB_0015ea88:
  if (lVar3 == 0) {
    return "";
  }
  uVar7 = (**(code **)(*(long *)*param_1 + 0x548))((long *)*param_1,lVar3,0);
  lVar4 = DAT_00169f90;
  pcVar10 = *(code **)(DAT_00169f90 + 200);
  lVar5 = (**(code **)(DAT_00169f90 + 0xc0))();
  uVar8 = (*pcVar10)(lVar5 + 1);
  param_1[1] = uVar8;
  pcVar10 = *(code **)(lVar4 + 0xb0);
  lVar4 = (**(code **)(lVar4 + 0xc0))(uVar7);
  (*pcVar10)(uVar8,uVar7,lVar4 + 1);
  (**(code **)(*(long *)*param_1 + 0x550))((long *)*param_1,lVar3,uVar7);
  return (char *)param_1[1];
}

