
undefined8 FUN_00158944(undefined8 *param_1,long *param_2,uint *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  int *piVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  uint *puVar20;
  ulong local_8;
  
  param_1[1] = (long)param_3 + *param_2;
  param_1[3] = (ulong)*(uint *)(param_2 + 0xd);
  *(int *)((long)param_1 + 0xbc) = (int)param_2[0x12];
  lVar16 = DAT_00169f90;
  lVar18 = param_2[9];
  uVar4 = (**(code **)(DAT_00169f90 + 200))((int)param_2[0x11]);
  FUN_0015de30((int)param_2[0x14]);
  lVar12 = (ulong)(ushort)param_3[0xe] * 0x38 + 0x40;
  puVar20 = param_3 + (ulong)(ushort)param_3[0xe] * 0xe + 0x10;
  plVar17 = (long *)((long)puVar20 + (ulong)*(uint *)((long)param_2 + 0x84) + 7 & 0xfffffffffffffff8
                    );
  puVar10 = param_3;
  if ((*(uint *)(param_2 + 0x10) & 1) != 0) {
    puVar10 = (uint *)(**(code **)(lVar16 + 200))();
    *(undefined1 *)(param_1 + 0x13) = 1;
  }
  if (*plVar17 == 0) {
LAB_00158a08:
    uVar1 = *(uint *)(param_2 + 0x10);
    if ((uVar1 >> 2 & 1) == 0) goto LAB_00158a10;
LAB_00158d24:
    FUN_0015e3f4();
    lVar16 = FUN_0015e458();
    if (lVar16 == 0) {
LAB_001590b0:
      uVar1 = *(uint *)(param_2 + 0x10);
      lVar14 = lVar16;
    }
    else {
      FUN_0015e3f4();
      lVar8 = FUN_0015f2e4();
      lVar14 = DAT_00169f90;
      if (lVar8 == 0) {
        lVar14 = (**(code **)(DAT_00169f90 + 0xc0))(lVar16);
        uVar1 = *(uint *)(param_2 + 0x10);
      }
      else {
        lVar8 = (**(code **)(DAT_00169f90 + 0x108))(lVar8,lVar16);
        if (lVar8 == 0) {
          lVar16 = 0;
          goto LAB_001590b0;
        }
        lVar14 = (**(code **)(lVar14 + 0xc0))(lVar16);
        uVar1 = *(uint *)(param_2 + 0x10);
      }
    }
  }
  else {
    lVar16 = (long)plVar17 + *plVar17;
    if (param_1[0x1b] != 0) {
      (**(code **)(DAT_00169f90 + 0xd8))();
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
    }
    lVar14 = DAT_00169f90;
    if (lVar16 == 0) goto LAB_00158a08;
    lVar8 = (**(code **)(DAT_00169f90 + 0xc0))(lVar16);
    pcVar15 = *(code **)(lVar14 + 200);
    param_1[0x1c] = lVar8;
    uVar6 = (*pcVar15)(lVar8 + 1);
    param_1[0x1b] = uVar6;
    (**(code **)(lVar14 + 0xb0))(uVar6,lVar16,param_1[0x1c] + 1);
    uVar1 = *(uint *)(param_2 + 0x10);
    if ((uVar1 >> 2 & 1) != 0) goto LAB_00158d24;
LAB_00158a10:
    lVar16 = 0;
    lVar14 = 0;
  }
  lVar8 = 0;
  if ((uVar1 >> 3 & 1) != 0) {
    FUN_0015e3f4();
    lVar8 = FUN_0015ebdc();
    if (lVar8 == 0) {
      uVar1 = *(uint *)(param_2 + 0x10);
    }
    else {
      lVar9 = (**(code **)(DAT_00169f90 + 0xc0))();
      uVar1 = *(uint *)(param_2 + 0x10);
      lVar14 = lVar14 + lVar9;
    }
  }
  lVar9 = 0;
  if ((uVar1 >> 4 & 1) != 0) {
    uVar13 = param_1[0x1b];
    uVar6 = FUN_0015e3f4();
    lVar9 = FUN_0015ebe4(uVar6,uVar13);
    if (lVar9 != 0) {
      FUN_0015e3f4();
      uVar6 = FUN_0015e458();
      FUN_0015e3f4();
      lVar5 = FUN_0015f2e4();
      lVar7 = DAT_00169f90;
      if (lVar5 == 0) {
        lVar7 = (**(code **)(DAT_00169f90 + 0xc0))(lVar9);
        lVar14 = lVar14 + lVar7;
      }
      else {
        lVar5 = (**(code **)(DAT_00169f90 + 0x108))(lVar5,uVar6);
        if (lVar5 == 0) {
          lVar9 = 0;
        }
        else {
          lVar7 = (**(code **)(lVar7 + 0xc0))(lVar9);
          lVar14 = lVar14 + lVar7;
        }
      }
    }
  }
  cVar2 = FUN_0015f830();
  lVar7 = DAT_00169f90;
  if (cVar2 == '\0') {
    lVar5 = 0;
    if (lVar14 != 0) {
      lVar14 = lVar14 + 1;
      goto LAB_00158a44;
    }
  }
  else {
    lVar14 = 0xb;
    DAT_0016b9e4 = '\x01';
LAB_00158a44:
    lVar5 = (**(code **)(DAT_00169f90 + 200))(lVar14);
    (**(code **)(lVar7 + 0xa8))(lVar5,0,lVar14);
  }
  lVar14 = DAT_00169f90;
  if (DAT_0016b9e4 == '\0') {
    lVar7 = 0;
    if (lVar16 != 0) {
      pcVar15 = *(code **)(DAT_00169f90 + 0xb0);
      uVar6 = (**(code **)(DAT_00169f90 + 0xc0))(lVar16);
      (*pcVar15)(lVar5,lVar16,uVar6);
      lVar7 = (**(code **)(lVar14 + 0xc0))(lVar16);
    }
    lVar16 = DAT_00169f90;
    if (lVar8 != 0) {
      pcVar15 = *(code **)(DAT_00169f90 + 0xb0);
      uVar6 = (**(code **)(DAT_00169f90 + 0xc0))(lVar8);
      (*pcVar15)(lVar5 + lVar7,lVar8,uVar6);
      lVar16 = (**(code **)(lVar16 + 0xc0))(lVar8);
      lVar7 = lVar7 + lVar16;
    }
    lVar16 = DAT_00169f90;
    if (lVar9 != 0) {
      pcVar15 = *(code **)(DAT_00169f90 + 0xb0);
      uVar6 = (**(code **)(DAT_00169f90 + 0xc0))(lVar9);
      (*pcVar15)(lVar5 + lVar7,lVar9,uVar6);
      (**(code **)(lVar16 + 0xc0))(lVar9);
    }
  }
  else {
    (**(code **)(DAT_00169f90 + 0xa8))(lVar5,0x5c,8);
  }
  iVar3 = FUN_001582bc((long)param_2 + lVar18,(int)param_2[0x11],uVar4,(int)param_2[0x11],0xffffffff
                       ,0xffffffff,lVar5);
  if ((int)param_2[0x11] == iVar3) {
    param_1[0x12] = uVar4;
    param_1[0x15] = (ulong)*(uint *)(param_2 + 0x11);
    uVar1 = *(uint *)(param_2 + 0x10);
    if ((uVar1 & 1) == 0) {
      uVar1 = *(uint *)((long)param_2 + 0x84);
      pcVar15 = *(code **)(DAT_00169f90 + 0x38);
      lVar16 = thunk_EXT_FUN_00001350(0x27);
      lVar18 = thunk_EXT_FUN_00001350(0x27);
      (*pcVar15)(param_3,-lVar18 & ((ulong)uVar1 - 1) + lVar12 + lVar16,*DAT_00169f10 | 3);
      if ((*(uint *)(param_2 + 0x10) >> 5 & 1) == 0) {
        if ((*(uint *)(param_2 + 0x10) >> 1 & 1) != 0) {
          FUN_001582bc(puVar20,*(undefined4 *)((long)param_2 + 0x84),puVar20,
                       *(undefined4 *)((long)param_2 + 0x84),(int)param_2[0x15],
                       *(undefined4 *)((long)param_2 + 0xac),lVar5);
        }
      }
      else {
        FUN_00157e90(puVar20,puVar20,*(undefined4 *)((long)param_2 + 0x84));
      }
      param_1[0x11] = param_3;
      param_1[0x14] = (ulong)*(uint *)((long)param_2 + 0x84);
    }
    else {
      if ((uVar1 >> 5 & 1) == 0) {
        if ((uVar1 >> 1 & 1) != 0) {
          lVar16 = *DAT_00169e30;
          if (((((*(uint *)(lVar16 + 0x80) & 1) == 0) || (*(int *)(lVar16 + 0xb0) == 0)) ||
              (*(int *)(lVar16 + 0xb4) == 0)) ||
             (*(int *)(lVar16 + 0xb4) <= *(int *)(lVar16 + 0xb0))) {
            FUN_001582bc(puVar20,*(undefined4 *)((long)param_2 + 0x84),puVar10,
                         *(undefined4 *)((long)param_2 + 0x84),(int)param_2[0x15],
                         *(undefined4 *)((long)param_2 + 0xac),lVar5);
            puVar20 = puVar10;
          }
          else {
            lVar16 = (**(code **)(DAT_00169f90 + 200))(*(undefined4 *)((long)param_2 + 0x84));
            uVar19 = (ulong)*(uint *)((long)param_2 + 0x84);
            if ((ulong)(long)(int)param_2[0x16] < lVar12 + uVar19) {
              lVar18 = (int)param_2[0x16] - lVar12;
              thunk_EXT_FUN_00001350(lVar16,puVar20,lVar18);
              lVar12 = *(int *)((long)param_2 + 0xb4) - lVar12;
              uVar19 = (ulong)*(uint *)((long)param_2 + 0x84) - lVar12;
            }
            else {
              lVar18 = 0;
              lVar12 = 0;
            }
            thunk_EXT_FUN_00001350(lVar16 + lVar18,(long)puVar20 + lVar12,uVar19);
            FUN_001582bc(lVar16,(int)lVar18 + (int)uVar19,puVar10,
                         *(undefined4 *)((long)param_2 + 0x84),0xffffffff,0xffffffff,lVar5);
            (**(code **)(DAT_00169f90 + 0xd8))(lVar16);
            puVar20 = puVar10;
          }
        }
      }
      else {
        FUN_00157e90(puVar10,puVar20,*(undefined4 *)((long)param_2 + 0x84));
        puVar20 = puVar10;
      }
      lVar16 = *DAT_00169e30;
      local_8 = (ulong)*puVar20;
      uVar1 = puVar20[1];
      if ((((*(uint *)(lVar16 + 0x80) & 1) == 0) || (*(int *)(lVar16 + 0xb0) == 0)) ||
         ((*(int *)(lVar16 + 0xb4) == 0 || (*(int *)(lVar16 + 0xb4) <= *(int *)(lVar16 + 0xb0))))) {
        uVar4 = (**(code **)(DAT_00169f90 + 200))();
        param_1[0x11] = uVar4;
      }
      else {
        uVar4 = (**(code **)(DAT_00169f90 + 200))
                          (local_8 + (long)(*(int *)((long)param_2 + 0xb4) - (int)param_2[0x16]));
        param_1[0x11] = uVar4;
      }
      FUN_001572e0(puVar20 + 2,uVar1);
      iVar3 = FUN_00163170(param_1[0x11],&local_8,puVar20 + 2,uVar1);
      lVar16 = DAT_00169f90;
      if (iVar3 != 0) {
        uVar4 = 0;
        (**(code **)(DAT_00169f90 + 0xd8))(param_1[0x11]);
        (**(code **)(lVar16 + 0xd8))(puVar20);
        goto LAB_00158b90;
      }
      (**(code **)(DAT_00169f90 + 0xd8))(puVar20);
      param_1[0x14] = local_8;
      lVar16 = *DAT_00169e30;
      if ((((*(uint *)(lVar16 + 0x80) & 1) != 0) && (*(int *)(lVar16 + 0xb0) != 0)) &&
         ((*(int *)(lVar16 + 0xb4) != 0 && (*(int *)(lVar16 + 0xb0) < *(int *)(lVar16 + 0xb4))))) {
        param_1[0x14] = local_8 + (long)(*(int *)((long)param_2 + 0xb4) - (int)param_2[0x16]);
        iVar3 = (int)param_2[0x16];
        uVar19 = (ulong)iVar3;
        if (uVar19 < local_8) {
          thunk_EXT_FUN_00001350
                    (param_1[0x11] + (long)*(int *)((long)param_2 + 0xb4),param_1[0x11] + uVar19,
                     local_8 - uVar19);
          iVar3 = (int)param_2[0x16];
          uVar19 = (ulong)iVar3;
        }
        thunk_EXT_FUN_00001350
                  (param_1[0x11] + uVar19,(long)param_3 + uVar19,
                   (long)(*(int *)((long)param_2 + 0xb4) - iVar3));
      }
    }
    param_1[8] = (long)param_3 + param_2[3];
    lVar16 = param_1[0x12] + param_2[1];
    param_1[5] = lVar16;
    param_1[7] = param_1[0x12] + param_2[2];
    FUN_00158498(param_1,param_1[1],lVar16,param_1[3]);
    lVar16 = param_1[0x12];
    param_1[10] = lVar16 + param_2[5];
    param_1[0xb] = (ulong)*(uint *)(param_2 + 0xe);
    param_1[0xf] = lVar16 + param_2[6];
    param_1[0x10] = (ulong)*(uint *)((long)param_2 + 0x74);
    param_1[0x1d] = lVar16 + param_2[0xc];
    *(uint *)(param_1 + 0x1e) = *(uint *)(param_2 + 0xf) / 0x18;
    if (param_2[7] != 0) {
      param_1[0xe] = lVar16 + param_2[7];
    }
    if (param_2[8] != 0) {
      param_1[6] = lVar16 + param_2[8];
      FUN_001585cc(param_1);
      *param_1 = param_1[1];
      cVar2 = DAT_0016b9e4;
      *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)((long)param_2 + 0x94);
      *(int *)((long)param_1 + 0xb4) = (int)param_2[0x13];
      *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)((long)param_2 + 0x9c);
      if (cVar2 != '\0') {
        (**(code **)(DAT_00169f90 + 0x180))(0);
      }
      piVar11 = (int *)((long)plVar17 + plVar17[2] + plVar17[3] + 3 & 0xfffffffffffffffc);
      iVar3 = *piVar11;
      while (iVar3 != 1) {
        piVar11 = (int *)((long)piVar11 + (ulong)(uint)piVar11[1] + 0xb & 0xfffffffffffffffc);
        iVar3 = *piVar11;
      }
      uVar4 = 1;
      FUN_001587a0(param_1,plVar17);
      goto LAB_00158b90;
    }
  }
  uVar4 = 0;
LAB_00158b90:
  if (lVar5 != 0) {
    (**(code **)(DAT_00169f90 + 0xd8))(lVar5);
  }
  return uVar4;
}

