
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00159750(long *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  long local_10;
  long local_8;
  
  cVar3 = DAT_0016b9e6;
  *(undefined1 *)((long)param_1 + 0x18b) = 1;
  bVar4 = param_1[0x2d] != 0;
  if (cVar3 == '\0') {
    DAT_0016b9e6 = '\x01';
    local_10 = 0;
    local_8 = 0;
    FUN_001580c0(param_1[3],param_1[0x2b],&local_10,&local_8);
    plVar10 = (long *)param_1[5];
    lVar11 = *plVar10;
    if (lVar11 != 0) {
      plVar7 = plVar10;
      if (bVar4) {
        do {
          if (lVar11 == 4) {
            DAT_0016b9e5 = *(long *)(*DAT_00169e30 + 0x58) != plVar7[1];
            break;
          }
          lVar11 = plVar7[2];
          plVar7 = plVar7 + 2;
        } while (lVar11 != 0);
      }
      else {
        do {
          if (((ulong)(param_1[2] + local_10) < (ulong)plVar7[1]) &&
             ((ulong)plVar7[1] < (ulong)(param_1[2] + local_8))) {
            DAT_0016b9e5 = '\x01';
            break;
          }
          plVar7 = plVar7 + 2;
        } while (*plVar7 != 0);
      }
    }
  }
  else {
    plVar10 = (long *)param_1[5];
  }
  lVar11 = 0;
  if (DAT_0016b9e5 == '\0') {
    lVar11 = param_1[2];
  }
  if (bVar4) {
    lVar11 = param_1[2];
  }
  lVar8 = *plVar10;
  if (lVar8 == 0) {
    iVar12 = 0;
    *param_1 = (long)&DAT_0016b9f0;
  }
  else {
    uVar14 = 0;
    iVar12 = 0;
    do {
      if (lVar8 == 0x19) {
        param_1[0x1a] = plVar10[1] + lVar11;
        lVar8 = plVar10[2];
      }
      else if (lVar8 < 0x1a) {
        if (lVar8 == 10) {
          param_1[7] = plVar10[1];
          lVar8 = plVar10[2];
        }
        else if (lVar8 < 0xb) {
          if (lVar8 == 4) {
            param_1[0x22] = plVar10[1] + lVar11;
            uVar1 = *(uint *)(plVar10[1] + lVar11);
            param_1[0x21] = (ulong)uVar1;
            param_1[0x23] = (ulong)*(uint *)(lVar11 + 4 + plVar10[1]);
            param_1[0x24] = plVar10[1] + lVar11 + 4;
            param_1[0x22] = lVar11 + 8 + plVar10[1];
            lVar8 = plVar10[1];
            *(undefined1 *)(param_1 + 0x31) = 1;
            param_1[0x24] = lVar11 + 8 + lVar8 + (ulong)uVar1 * 4;
            lVar8 = plVar10[2];
          }
          else if (lVar8 < 5) {
            if (lVar8 != 1) {
              if ((lVar8 == 2) && (!bVar4)) {
                param_1[0xd] = (ulong)plVar10[1] / 0x18;
              }
              goto LAB_00159818;
            }
            lVar8 = plVar10[2];
            iVar12 = iVar12 + 1;
          }
          else if (lVar8 == 5) {
            param_1[6] = plVar10[1] + lVar11;
            lVar8 = plVar10[2];
          }
          else {
            if (lVar8 != 6) goto LAB_00159818;
            param_1[4] = plVar10[1] + lVar11;
            lVar8 = plVar10[2];
          }
        }
        else if (lVar8 == 0xe) {
          uVar14 = *(uint *)(plVar10 + 1);
          lVar8 = plVar10[2];
        }
        else if (lVar8 < 0xf) {
          if (lVar8 == 0xc) {
            param_1[0x1e] = plVar10[1] + lVar11;
            lVar8 = plVar10[2];
          }
          else {
            if (lVar8 != 0xd) goto LAB_00159818;
            param_1[0x1f] = plVar10[1] + lVar11;
            lVar8 = plVar10[2];
          }
        }
        else {
          if (lVar8 == 0x16) {
            return 0;
          }
          if ((lVar8 != 0x17) || (bVar4)) {
LAB_00159818:
            lVar8 = plVar10[2];
          }
          else {
            param_1[0xc] = plVar10[1] + param_1[2];
            lVar8 = plVar10[2];
          }
        }
      }
      else if (lVar8 == 0x6ffffef5) {
        uVar2 = *(uint *)(plVar10[1] + lVar11);
        param_1[0x25] = (ulong)uVar2;
        uVar1 = *(uint *)(lVar11 + plVar10[1] + 8);
        *(uint *)(param_1 + 0x28) = uVar1;
        *(undefined4 *)((long)param_1 + 0x144) = *(undefined4 *)(lVar11 + plVar10[1] + 0xc);
        lVar9 = lVar11 + 0x10 + plVar10[1];
        lVar8 = lVar9 + (ulong)uVar1 * 8;
        param_1[0x29] = lVar9;
        param_1[0x26] = lVar8;
        param_1[0x27] = lVar8 + ((ulong)uVar2 - (ulong)*(uint *)(lVar11 + plVar10[1] + 4)) * 4;
        if ((uVar1 - 1 & uVar1) != 0) {
          return 0;
        }
        *(uint *)(param_1 + 0x28) = uVar1 - 1;
        *(undefined1 *)((long)param_1 + 0x189) = 1;
        lVar8 = plVar10[2];
      }
      else if (lVar8 < 0x6ffffef6) {
        if (lVar8 == 0x1c) {
          param_1[0x1d] = (ulong)(*(uint *)(plVar10 + 1) >> 3);
          lVar8 = plVar10[2];
        }
        else if (lVar8 < 0x1d) {
          if (lVar8 == 0x1a) {
            param_1[0x1c] = plVar10[1] + lVar11;
            lVar8 = plVar10[2];
          }
          else {
            if (lVar8 != 0x1b) goto LAB_00159818;
            param_1[0x1b] = (ulong)(*(uint *)(plVar10 + 1) >> 3);
            lVar8 = plVar10[2];
          }
        }
        else if (lVar8 == 0x20) {
          param_1[0x18] = plVar10[1] + lVar11;
          lVar8 = plVar10[2];
        }
        else {
          if (lVar8 != 0x21) goto LAB_00159818;
          param_1[0x19] = (ulong)(*(uint *)(plVar10 + 1) >> 3);
          lVar8 = plVar10[2];
        }
      }
      else if (lVar8 == 0x6ffffffd) {
        *(int *)(param_1 + 0x10) = (int)plVar10[1];
        lVar8 = plVar10[2];
      }
      else if (lVar8 < 0x6ffffffe) {
        if (lVar8 == 0x6ffffff0) {
          param_1[0xe] = plVar10[1] + lVar11;
          lVar8 = plVar10[2];
        }
        else {
          if (lVar8 != 0x6ffffffc) goto LAB_00159818;
          param_1[0xf] = plVar10[1] + lVar11;
          lVar8 = plVar10[2];
        }
      }
      else if (lVar8 == 0x6ffffffe) {
        param_1[0x11] = plVar10[1] + param_1[2];
        lVar8 = plVar10[2];
      }
      else {
        if (lVar8 != 0x6fffffff) goto LAB_00159818;
        *(int *)(param_1 + 0x12) = (int)plVar10[1];
        lVar8 = plVar10[2];
      }
      plVar10 = plVar10 + 2;
    } while (lVar8 != 0);
    *param_1 = (long)&DAT_0016b9f0;
    if ((uVar14 != 0) && (param_1[6] != 0)) {
      *param_1 = param_1[6] + (ulong)uVar14;
    }
  }
  plVar10 = (long *)param_1[0x2d];
  if (plVar10 != (long *)0x0) {
    *param_1 = *plVar10;
    *(int *)((long)plVar10 + 0x164) = iVar12;
    lVar11 = DAT_00169f90;
    lVar8 = param_1[0x2d];
    uVar5 = (**(code **)(DAT_00169f90 + 200))((ulong)*(uint *)(lVar8 + 0x164) * 0x98);
    *(undefined8 *)(lVar8 + 0x180) = uVar5;
    (**(code **)(lVar11 + 0xa8))
              (*(undefined8 *)(param_1[0x2d] + 0x180),0,
               (ulong)*(uint *)(param_1[0x2d] + 0x164) * 0x98);
    lVar11 = param_1[0x2d];
    if (*(long *)(lVar11 + 0x180) == 0) {
      return 0;
    }
    plVar10 = (long *)param_1[5];
    lVar8 = *plVar10;
    if (lVar8 != 0) {
      uVar15 = 0;
      do {
        while (lVar11 = DAT_00169f90, lVar8 == 1) {
          lVar8 = plVar10[1];
          lVar9 = param_1[6];
          lVar13 = uVar15 * 0x98;
          uVar6 = (**(code **)(DAT_00169f90 + 0xc0))(lVar9 + lVar8);
          if (0x80 < uVar6) {
            return 0;
          }
          uVar14 = (uint)uVar15;
          uVar15 = (ulong)(uVar14 + 1);
          if (*(uint *)(param_1[0x2d] + 0x164) <= uVar14) {
            return 0;
          }
          (**(code **)(lVar11 + 0xa0))
                    (*(long *)(param_1[0x2d] + 0x180) + lVar13 + 0x10,lVar9 + lVar8,0x7f);
          *(undefined8 *)(*(long *)(param_1[0x2d] + 0x180) + lVar13) = 0;
          *(undefined8 *)(*(long *)(param_1[0x2d] + 0x180) + lVar13 + 8) = 0;
          *(undefined8 *)(*(long *)(param_1[0x2d] + 0x180) + lVar13 + 0x90) = 0;
          plVar10 = plVar10 + 2;
          lVar8 = *plVar10;
          if (lVar8 == 0) goto LAB_00159954;
        }
        plVar10 = plVar10 + 2;
        lVar8 = *plVar10;
      } while (lVar8 != 0);
LAB_00159954:
      lVar11 = param_1[0x2d];
    }
    if ((*(long *)(lVar11 + 0x178) == 0) && (*DAT_00169f10 == 4)) {
      uVar5 = FUN_0015c300();
      *(undefined8 *)(lVar11 + 0x178) = uVar5;
      lVar11 = param_1[0x2d];
      if ((*(long *)(lVar11 + 0x178) == 0) && (*param_1 != 0)) {
        uVar5 = FUN_0015c890(*param_1,6);
        *(undefined8 *)(lVar11 + 0x178) = uVar5;
        return 1;
      }
    }
  }
  return 1;
}

