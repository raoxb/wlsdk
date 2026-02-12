
void FUN_00160c48(long param_1,long *param_2,ulong param_3)

{
  undefined1 uVar1;
  byte bVar2;
  ulong uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  byte *pbVar21;
  uint *puVar22;
  
  puVar15 = *(undefined1 **)(param_1 + 0x58);
  puVar22 = *(uint **)(param_1 + 8);
  pbVar21 = (byte *)*param_2;
  uVar17 = *(uint *)(param_2 + 1);
  uVar20 = *(ulong *)(param_1 + 0x30);
  uVar16 = (ulong)*(uint *)(param_1 + 0x2c);
  if (puVar15 < *(undefined1 **)(param_1 + 0x50)) {
    uVar12 = ((int)*(undefined1 **)(param_1 + 0x50) - (int)puVar15) - 1;
  }
  else {
    uVar12 = (int)*(undefined8 *)(param_1 + 0x48) - (int)puVar15;
  }
  uVar6 = *puVar22;
LAB_00160ca8:
  do {
    if (9 < uVar6) {
      lVar8 = *param_2;
      lVar10 = param_2[2];
      *(ulong *)(param_1 + 0x30) = uVar20;
      *(int *)(param_1 + 0x2c) = (int)uVar16;
      pbVar11 = pbVar21 + (lVar10 - lVar8);
      *(uint *)(param_2 + 1) = uVar17;
      param_3 = 0xfffffffe;
LAB_00160cd8:
      param_2[2] = (long)pbVar11;
LAB_00160cdc:
      *param_2 = (long)pbVar21;
      *(undefined1 **)(param_1 + 0x58) = puVar15;
LAB_00160ce4:
      FUN_00163004(param_1,param_2,param_3);
      return;
    }
LAB_00160d80:
    uVar4 = (uint)uVar16;
    switch((long)(short)(&switchD_00160d8c::switchdataD_001656f0)[uVar6] * 4 + 0x160d90) {
    case 0x160da4:
switchD_00160d8c_caseD_160da4:
      lVar8 = *param_2;
      lVar10 = param_2[2];
      *(ulong *)(param_1 + 0x30) = uVar20;
      *(uint *)(param_1 + 0x2c) = uVar4;
      pbVar11 = pbVar21 + (lVar10 - lVar8);
      *(uint *)(param_2 + 1) = uVar17;
      param_3 = 1;
      goto LAB_00160cd8;
    case 0x160dd0:
      if (7 < uVar4) {
        uVar4 = uVar4 - 8;
        uVar17 = uVar17 + 1;
        pbVar21 = pbVar21 + -1;
      }
      *(undefined1 **)(param_1 + 0x58) = puVar15;
      param_3 = FUN_00163004(param_1,param_2,param_3);
      param_3 = param_3 & 0xffffffff;
      puVar15 = *(undefined1 **)(param_1 + 0x58);
      if (puVar15 == *(undefined1 **)(param_1 + 0x50)) {
        *puVar22 = 8;
        goto switchD_00160d8c_caseD_160da4;
      }
      lVar8 = *param_2;
      lVar10 = param_2[2];
      *(ulong *)(param_1 + 0x30) = uVar20;
      *(uint *)(param_1 + 0x2c) = uVar4;
      *(uint *)(param_2 + 1) = uVar17;
      param_2[2] = (long)(pbVar21 + (lVar10 - lVar8));
      *param_2 = (long)pbVar21;
      goto LAB_00160ce4;
    case 0x160e38:
      lVar8 = *param_2;
      lVar10 = param_2[2];
      *(ulong *)(param_1 + 0x30) = uVar20;
      *(uint *)(param_1 + 0x2c) = uVar4;
      pbVar11 = pbVar21 + (lVar10 - lVar8);
      *(uint *)(param_2 + 1) = uVar17;
      param_3 = 0xfffffffd;
      goto LAB_00160cd8;
    case 0x160e64:
      uVar6 = puVar22[4];
      goto LAB_00160e68;
    case 0x160ee0:
      uVar6 = puVar22[3];
LAB_00160ee4:
      puVar14 = *(undefined1 **)(param_1 + 0x40);
      puVar7 = puVar15 + -(ulong)uVar6;
      if (puVar7 < puVar14) {
        do {
          puVar7 = puVar7 + (*(long *)(param_1 + 0x48) - (long)puVar14);
        } while (puVar7 < puVar14);
      }
      uVar6 = puVar22[1];
      while (uVar6 != 0) {
        if (uVar12 == 0) {
          if (*(undefined1 **)(param_1 + 0x48) == puVar15) {
            puVar5 = *(undefined1 **)(param_1 + 0x50);
            puVar14 = *(undefined1 **)(param_1 + 0x40);
            if (puVar5 == puVar14) goto LAB_00160f20;
            if (puVar14 < puVar5) {
              iVar13 = ((int)puVar5 - (int)puVar14) + -1;
            }
            else {
              iVar13 = (int)puVar15 - (int)puVar14;
            }
            puVar15 = puVar14;
            if (iVar13 == 0) goto LAB_00160f20;
          }
          else {
LAB_00160f20:
            *(undefined1 **)(param_1 + 0x58) = puVar15;
            param_3 = FUN_00163004(param_1,param_2,param_3);
            param_3 = param_3 & 0xffffffff;
            puVar14 = *(undefined1 **)(param_1 + 0x58);
            puVar15 = *(undefined1 **)(param_1 + 0x50);
            iVar9 = (int)puVar14;
            if (puVar14 < puVar15) {
              puVar5 = *(undefined1 **)(param_1 + 0x48);
              iVar13 = ((int)puVar15 - iVar9) + -1;
            }
            else {
              puVar5 = *(undefined1 **)(param_1 + 0x48);
              iVar13 = (int)puVar5 - iVar9;
            }
            if ((puVar14 == puVar5) &&
               (puVar5 = *(undefined1 **)(param_1 + 0x40), puVar15 != puVar5)) {
              puVar14 = puVar5;
              if (puVar5 < puVar15) {
                iVar13 = ((int)puVar15 - (int)puVar5) + -1;
              }
              else {
                iVar13 = iVar9 - (int)puVar5;
              }
            }
            if (iVar13 == 0) {
              lVar8 = *param_2;
              lVar10 = param_2[2];
              *(ulong *)(param_1 + 0x30) = uVar20;
              *(int *)(param_1 + 0x2c) = (int)uVar16;
              *(uint *)(param_2 + 1) = uVar17;
              param_2[2] = (long)(pbVar21 + (lVar10 - lVar8));
              *param_2 = (long)pbVar21;
              *(undefined1 **)(param_1 + 0x58) = puVar14;
              goto LAB_00160ce4;
            }
          }
          uVar1 = *puVar7;
          puVar7 = puVar7 + 1;
          *puVar14 = uVar1;
          puVar14 = puVar14 + 1;
          uVar12 = iVar13 - 1;
          if (*(undefined1 **)(param_1 + 0x48) == puVar7) {
LAB_00161154:
            puVar7 = *(undefined1 **)(param_1 + 0x40);
          }
        }
        else {
          uVar1 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar14 = puVar15 + 1;
          uVar12 = uVar12 - 1;
          *puVar15 = uVar1;
          if (*(undefined1 **)(param_1 + 0x48) == puVar7) goto LAB_00161154;
        }
        param_3 = 0;
        uVar6 = puVar22[1] - 1;
        puVar22[1] = uVar6;
        puVar15 = puVar14;
      }
      *puVar22 = 0;
      uVar6 = 0;
      goto LAB_00160d80;
    case 0x160fbc:
      if ((9 < uVar17) && (0x101 < uVar12)) {
        lVar8 = *param_2;
        lVar10 = param_2[2];
        *(ulong *)(param_1 + 0x30) = uVar20;
        *(uint *)(param_1 + 0x2c) = uVar4;
        *(uint *)(param_2 + 1) = uVar17;
        *param_2 = (long)pbVar21;
        param_2[2] = (long)(pbVar21 + (lVar10 - lVar8));
        *(undefined1 **)(param_1 + 0x58) = puVar15;
        uVar4 = FUN_001613f0((char)puVar22[6],*(undefined1 *)((long)puVar22 + 0x19),
                             *(undefined8 *)(puVar22 + 8),*(undefined8 *)(puVar22 + 10),param_1,
                             param_2);
        pbVar21 = (byte *)*param_2;
        puVar15 = *(undefined1 **)(param_1 + 0x58);
        param_3 = (ulong)uVar4;
        uVar17 = *(uint *)(param_2 + 1);
        uVar20 = *(ulong *)(param_1 + 0x30);
        uVar16 = (ulong)*(uint *)(param_1 + 0x2c);
        if (puVar15 < *(undefined1 **)(param_1 + 0x50)) {
          uVar12 = ((int)*(undefined1 **)(param_1 + 0x50) - (int)puVar15) - 1;
        }
        else {
          uVar12 = (int)*(undefined8 *)(param_1 + 0x48) - (int)puVar15;
        }
        if (uVar4 != 0) {
          uVar6 = 7;
          if (uVar4 != 1) {
            uVar6 = 9;
          }
          *puVar22 = uVar6;
          goto LAB_00160ca8;
        }
      }
      uVar6 = (uint)(byte)puVar22[6];
      *(undefined8 *)(puVar22 + 2) = *(undefined8 *)(puVar22 + 8);
      puVar22[4] = uVar6;
      *puVar22 = 1;
LAB_00160e68:
      uVar4 = (uint)uVar16;
      if (uVar4 < uVar6) {
        pbVar11 = pbVar21;
        if (uVar17 != 0) {
          while( true ) {
            pbVar21 = pbVar11 + 1;
            uVar17 = uVar17 - 1;
            uVar3 = uVar16 & 0x3f;
            uVar4 = (int)uVar16 + 8;
            uVar16 = (ulong)uVar4;
            uVar20 = uVar20 | (ulong)*pbVar11 << uVar3;
            if (uVar6 <= uVar4) break;
            pbVar11 = pbVar21;
            if (uVar17 == 0) goto LAB_0016115c;
          }
          param_3 = 0;
          goto LAB_00160e9c;
        }
        goto LAB_00161160;
      }
LAB_00160e9c:
      lVar10 = (ulong)(*(uint *)(DAT_00169ec0 + (ulong)uVar6 * 4) & (uint)uVar20) * 8;
      lVar8 = *(long *)(puVar22 + 2) + lVar10;
      bVar2 = *(byte *)(*(long *)(puVar22 + 2) + lVar10);
      uVar4 = uVar4 - *(byte *)(lVar8 + 1);
      uVar16 = (ulong)uVar4;
      uVar20 = uVar20 >> ((ulong)*(byte *)(lVar8 + 1) & 0x3f);
      if (bVar2 == 0) {
        puVar22[2] = *(uint *)(lVar8 + 4);
        uVar6 = 6;
        *puVar22 = 6;
      }
      else if ((bVar2 >> 4 & 1) == 0) {
        if ((bVar2 >> 6 & 1) == 0) goto LAB_00161224;
        if ((bVar2 >> 5 & 1) == 0) goto LAB_00161378;
        uVar6 = 7;
        *puVar22 = 7;
      }
      else {
        puVar22[2] = bVar2 & 0xf;
        uVar6 = 2;
        puVar22[1] = *(uint *)(lVar8 + 4);
        *puVar22 = 2;
      }
      goto LAB_00160d80;
    case 0x160fe8:
      uVar19 = puVar22[2];
      if (uVar19 <= uVar4) {
LAB_00161020:
        uVar16 = (ulong)(uVar4 - uVar19);
        uVar6 = (uint)*(byte *)((long)puVar22 + 0x19);
        uVar4 = *(uint *)(DAT_00169ec0 + (ulong)uVar19 * 4);
        uVar18 = (uint)uVar20;
        puVar22[4] = uVar6;
        uVar20 = uVar20 >> ((ulong)uVar19 & 0x3f);
        puVar22[1] = puVar22[1] + (uVar4 & uVar18);
        *(undefined8 *)(puVar22 + 2) = *(undefined8 *)(puVar22 + 10);
        *puVar22 = 3;
        goto LAB_00160d08;
      }
      pbVar11 = pbVar21;
      if (uVar17 != 0) {
        while( true ) {
          pbVar21 = pbVar11 + 1;
          uVar17 = uVar17 - 1;
          uVar3 = uVar16 & 0x3f;
          uVar4 = (int)uVar16 + 8;
          uVar16 = (ulong)uVar4;
          uVar20 = uVar20 | (ulong)*pbVar11 << uVar3;
          if (uVar19 <= uVar4) break;
          pbVar11 = pbVar21;
          if (uVar17 == 0) goto LAB_0016115c;
        }
        param_3 = 0;
        goto LAB_00161020;
      }
      goto LAB_00161160;
    case 0x16105c:
      uVar6 = puVar22[2];
      if (uVar4 < uVar6) {
        pbVar11 = pbVar21;
        if (uVar17 == 0) goto LAB_00161160;
        while( true ) {
          pbVar21 = pbVar11 + 1;
          uVar17 = uVar17 - 1;
          uVar3 = uVar16 & 0x3f;
          uVar4 = (int)uVar16 + 8;
          uVar16 = (ulong)uVar4;
          uVar20 = uVar20 | (ulong)*pbVar11 << uVar3;
          if (uVar6 <= uVar4) break;
          pbVar11 = pbVar21;
          if (uVar17 == 0) goto LAB_0016115c;
        }
        param_3 = 0;
      }
      uVar16 = (ulong)(uVar4 - uVar6);
      uVar4 = *(uint *)(DAT_00169ec0 + (ulong)uVar6 * 4);
      *puVar22 = 5;
      uVar19 = (uint)uVar20;
      uVar20 = uVar20 >> ((ulong)uVar6 & 0x3f);
      uVar6 = (uVar4 & uVar19) + puVar22[3];
      puVar22[3] = uVar6;
      goto LAB_00160ee4;
    case 0x1610c0:
      if (uVar12 == 0) {
        puVar14 = *(undefined1 **)(param_1 + 0x48);
        puVar7 = puVar15;
        if (puVar14 == puVar15) {
          puVar5 = *(undefined1 **)(param_1 + 0x50);
          puVar15 = *(undefined1 **)(param_1 + 0x40);
          puVar7 = puVar14;
          if (puVar5 != puVar15) {
            if (puVar15 < puVar5) {
              uVar12 = ((int)puVar5 - (int)puVar15) - 1;
            }
            else {
              uVar12 = (int)puVar14 - (int)puVar15;
            }
            puVar7 = puVar15;
            if (uVar12 != 0) goto LAB_001611dc;
          }
        }
        *(undefined1 **)(param_1 + 0x58) = puVar7;
        param_3 = FUN_00163004(param_1,param_2,param_3);
        param_3 = param_3 & 0xffffffff;
        puVar15 = *(undefined1 **)(param_1 + 0x58);
        puVar7 = *(undefined1 **)(param_1 + 0x50);
        iVar13 = (int)puVar15;
        if (puVar15 < puVar7) {
          puVar14 = *(undefined1 **)(param_1 + 0x48);
          uVar12 = ((int)puVar7 - iVar13) - 1;
        }
        else {
          puVar14 = *(undefined1 **)(param_1 + 0x48);
          uVar12 = (int)puVar14 - iVar13;
        }
        if ((puVar15 == puVar14) && (puVar14 = *(undefined1 **)(param_1 + 0x40), puVar7 != puVar14))
        {
          puVar15 = puVar14;
          if (puVar14 < puVar7) {
            uVar12 = ((int)puVar7 - (int)puVar14) - 1;
          }
          else {
            uVar12 = iVar13 - (int)puVar14;
          }
        }
        if (uVar12 != 0) goto LAB_001611dc;
        lVar8 = *param_2;
        lVar10 = param_2[2];
        *(ulong *)(param_1 + 0x30) = uVar20;
        *(uint *)(param_1 + 0x2c) = uVar4;
        pbVar11 = pbVar21 + (lVar10 - lVar8);
        *(uint *)(param_2 + 1) = uVar17;
        goto LAB_00160cd8;
      }
LAB_001611dc:
      uVar6 = 0;
      *puVar15 = (char)puVar22[2];
      uVar12 = uVar12 - 1;
      *puVar22 = 0;
      puVar15 = puVar15 + 1;
      param_3 = 0;
      goto LAB_00160d80;
    }
    uVar6 = puVar22[4];
LAB_00160d08:
    uVar4 = (uint)uVar16;
    if (uVar4 < uVar6) {
      pbVar11 = pbVar21;
      if (uVar17 == 0) goto LAB_00161160;
      while( true ) {
        pbVar21 = pbVar11 + 1;
        uVar17 = uVar17 - 1;
        uVar3 = uVar16 & 0x3f;
        uVar4 = (int)uVar16 + 8;
        uVar16 = (ulong)uVar4;
        uVar20 = uVar20 | (ulong)*pbVar11 << uVar3;
        if (uVar6 <= uVar4) break;
        pbVar11 = pbVar21;
        if (uVar17 == 0) goto LAB_0016115c;
      }
      param_3 = 0;
    }
    lVar10 = (ulong)(*(uint *)(DAT_00169ec0 + (ulong)uVar6 * 4) & (uint)uVar20) * 8;
    lVar8 = *(long *)(puVar22 + 2) + lVar10;
    bVar2 = *(byte *)(*(long *)(puVar22 + 2) + lVar10);
    uVar4 = uVar4 - *(byte *)(lVar8 + 1);
    uVar16 = (ulong)uVar4;
    uVar20 = uVar20 >> ((ulong)*(byte *)(lVar8 + 1) & 0x3f);
    if ((bVar2 >> 4 & 1) != 0) {
      puVar22[2] = bVar2 & 0xf;
      uVar6 = 4;
      puVar22[3] = *(uint *)(lVar8 + 4);
      *puVar22 = 4;
      goto LAB_00160d80;
    }
    if ((bVar2 >> 6 & 1) != 0) {
LAB_00161378:
      lVar8 = *param_2;
      lVar10 = param_2[2];
      *puVar22 = 9;
      param_2[6] = (long)&DAT_001655e8;
      *(ulong *)(param_1 + 0x30) = uVar20;
      *(uint *)(param_1 + 0x2c) = uVar4;
      param_2[2] = (long)(pbVar21 + (lVar10 - lVar8));
      param_3 = 0xfffffffd;
      *(uint *)(param_2 + 1) = uVar17;
      goto LAB_00160cdc;
    }
LAB_00161224:
    puVar22[4] = (uint)bVar2;
    uVar6 = *puVar22;
    *(ulong *)(puVar22 + 2) = lVar8 + (ulong)*(uint *)(lVar8 + 4) * 8;
  } while( true );
LAB_0016115c:
  param_3 = 0;
LAB_00161160:
  lVar8 = *param_2;
  lVar10 = param_2[2];
  *(ulong *)(param_1 + 0x30) = uVar20;
  *(uint *)(param_1 + 0x2c) = uVar4;
  pbVar11 = pbVar21 + (lVar10 - lVar8);
  *(undefined4 *)(param_2 + 1) = 0;
  goto LAB_00160cd8;
}

