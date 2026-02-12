
undefined8
FUN_001613f0(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long *param_6)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  uint uVar20;
  undefined8 *puVar21;
  uint uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  
  puVar23 = *(undefined8 **)(param_5 + 0x58);
  pbVar16 = (byte *)*param_6;
  uVar17 = *(uint *)(param_6 + 1);
  uVar15 = *(ulong *)(param_5 + 0x30);
  uVar12 = (ulong)*(uint *)(param_5 + 0x2c);
  if (puVar23 < *(undefined8 **)(param_5 + 0x50)) {
    uVar18 = ((int)*(undefined8 **)(param_5 + 0x50) - (int)puVar23) - 1;
  }
  else {
    uVar18 = (int)*(undefined8 *)(param_5 + 0x48) - (int)puVar23;
  }
  uVar2 = *(uint *)(DAT_00169ec0 + (param_1 & 0xffffffff) * 4);
  uVar3 = *(uint *)(DAT_00169ec0 + (param_2 & 0xffffffff) * 4);
  while( true ) {
    while (uVar11 = (uint)uVar12, uVar11 < 0x14) {
      bVar4 = *pbVar16;
      uVar17 = uVar17 - 1;
      pbVar16 = pbVar16 + 1;
      uVar15 = uVar15 | (ulong)bVar4 << (uVar12 & 0x3f);
      uVar12 = (ulong)(uVar11 + 8);
    }
    lVar6 = (ulong)(uVar2 & (uint)uVar15) * 8;
    bVar4 = *(byte *)(param_3 + lVar6);
    uVar9 = (uint)bVar4;
    pbVar8 = (byte *)(param_3 + lVar6);
    if (bVar4 != 0) break;
LAB_00161454:
    puVar19 = (undefined8 *)((long)puVar23 + 1);
    uVar18 = uVar18 - 1;
    uVar11 = uVar11 - pbVar8[1];
    uVar15 = uVar15 >> ((ulong)pbVar8[1] & 0x3f);
    *(char *)puVar23 = (char)*(undefined4 *)(pbVar8 + 4);
LAB_00161470:
    uVar12 = (ulong)uVar11;
    puVar23 = puVar19;
    if ((uVar17 < 10) || (uVar18 < 0x102)) {
      iVar10 = (int)param_6[1];
      lVar6 = *param_6;
      uVar7 = 0;
LAB_00161790:
      lVar14 = param_6[2];
      *(ulong *)(param_5 + 0x30) = uVar15;
      uVar18 = uVar11 >> 3;
      if (iVar10 - uVar17 < uVar11 >> 3) {
        uVar18 = iVar10 - uVar17;
      }
      *(uint *)(param_5 + 0x2c) = uVar11 + uVar18 * -8;
      *(uint *)(param_6 + 1) = uVar18 + uVar17;
      *param_6 = (long)pbVar16 - (ulong)uVar18;
      param_6[2] = lVar14 + (((long)pbVar16 - (ulong)uVar18) - lVar6);
      *(undefined8 **)(param_5 + 0x58) = puVar23;
      return uVar7;
    }
  }
LAB_001614b8:
  uVar11 = (int)uVar12 - (uint)pbVar8[1];
  uVar12 = (ulong)uVar11;
  uVar15 = uVar15 >> ((ulong)pbVar8[1] & 0x3f);
  if ((uVar9 >> 4 & 1) != 0) {
    uVar9 = uVar9 & 0xf;
    uVar11 = uVar11 - uVar9;
    uVar12 = uVar15 >> uVar9;
    if (uVar11 < 0xf) {
      uVar5 = uVar11 + 8;
      uVar12 = uVar12 | (ulong)*pbVar16 << ((ulong)uVar11 & 0x3f);
      if (uVar5 < 0xf) {
        uVar12 = uVar12 | (ulong)pbVar16[1] << ((ulong)uVar5 & 0x3f);
      }
      uVar22 = 0xe - uVar11 >> 3;
      uVar17 = (uVar17 - 1) - uVar22;
      uVar11 = uVar5 + uVar22 * 8;
      pbVar16 = pbVar16 + (ulong)uVar22 + 1;
    }
    lVar6 = (ulong)(uVar3 & (uint)uVar12) * 8;
    pbVar1 = (byte *)(param_4 + lVar6);
    uVar11 = uVar11 - pbVar1[1];
    uVar12 = uVar12 >> ((ulong)pbVar1[1] & 0x3f);
    bVar4 = *(byte *)(param_4 + lVar6);
    while ((bVar4 >> 4 & 1) == 0) {
      if ((bVar4 >> 6 & 1) != 0) {
        lVar6 = *param_6;
        uVar2 = (int)param_6[1] - uVar17;
        lVar14 = param_6[2];
        uVar18 = uVar11 >> 3;
        if (uVar2 < uVar11 >> 3) {
          uVar18 = uVar2;
        }
        param_6[6] = (long)&DAT_001655e8;
        *(ulong *)(param_5 + 0x30) = uVar12;
        *(uint *)(param_5 + 0x2c) = uVar11 + uVar18 * -8;
        *(uint *)(param_6 + 1) = uVar18 + uVar17;
        *param_6 = (long)pbVar16 - (ulong)uVar18;
        param_6[2] = lVar14 + (((long)pbVar16 - (ulong)uVar18) - lVar6);
        *(undefined8 **)(param_5 + 0x58) = puVar23;
        return 0xfffffffd;
      }
      pbVar1 = pbVar1 + ((ulong)(*(uint *)(DAT_00169ec0 + (ulong)(uint)bVar4 * 4) & (uint)uVar12) +
                        (ulong)*(uint *)(pbVar1 + 4)) * 8;
      uVar11 = uVar11 - pbVar1[1];
      uVar12 = uVar12 >> ((ulong)pbVar1[1] & 0x3f);
      bVar4 = *pbVar1;
    }
    uVar5 = bVar4 & 0xf;
    for (; uVar11 < uVar5; uVar11 = uVar11 + 8) {
      uVar17 = uVar17 - 1;
      uVar12 = uVar12 | (ulong)*pbVar16 << ((ulong)uVar11 & 0x3f);
      pbVar16 = pbVar16 + 1;
    }
    uVar9 = (*(uint *)(DAT_00169ec0 + (ulong)uVar9 * 4) & (uint)uVar15) + *(int *)(pbVar8 + 4);
    uVar15 = uVar12 >> (ulong)uVar5;
    puVar19 = *(undefined8 **)(param_5 + 0x40);
    uVar11 = uVar11 - uVar5;
    uVar18 = uVar18 - uVar9;
    puVar13 = (undefined8 *)
              ((long)puVar23 -
              (ulong)((*(uint *)(DAT_00169ec0 + (ulong)uVar5 * 4) & (uint)uVar12) +
                     *(int *)(pbVar1 + 4)));
    if (puVar13 < puVar19) {
      do {
        puVar13 = (undefined8 *)((long)puVar13 + (*(long *)(param_5 + 0x48) - (long)puVar19));
      } while (puVar13 < puVar19);
      uVar5 = (int)*(long *)(param_5 + 0x48) - (int)puVar13;
      if (uVar5 < uVar9) {
        uVar9 = uVar9 - uVar5;
        if ((uVar5 < 0x10) || (puVar23 < puVar13 + 2 && puVar13 < puVar23 + 2)) {
          uVar12 = (ulong)(uVar5 - 1);
          lVar6 = 0;
          do {
            *(undefined1 *)((long)puVar23 + lVar6) = *(undefined1 *)((long)puVar13 + lVar6);
            lVar6 = lVar6 + 1;
          } while (lVar6 != uVar12 + 1);
        }
        else {
          uVar22 = (uVar5 - 0x10 >> 4) + 1;
          uVar20 = 0;
          puVar19 = puVar13;
          puVar21 = puVar23;
          do {
            uVar7 = *puVar19;
            uVar20 = uVar20 + 1;
            puVar21[1] = puVar19[1];
            *puVar21 = uVar7;
            puVar19 = puVar19 + 2;
            puVar21 = puVar21 + 2;
          } while (uVar20 < uVar22);
          uVar24 = (ulong)(uVar22 * 0x10);
          iVar10 = uVar5 + uVar22 * -0x10;
          if (((((((uVar5 == uVar22 * 0x10) ||
                  (*(undefined1 *)((long)puVar23 + uVar24) = *(undefined1 *)((long)puVar13 + uVar24)
                  , iVar10 == 1)) ||
                 (*(undefined1 *)((long)puVar23 + uVar24 + 1) =
                       *(undefined1 *)((long)puVar13 + uVar24 + 1), iVar10 == 2)) ||
                ((*(undefined1 *)((long)puVar23 + uVar24 + 2) =
                       *(undefined1 *)((long)puVar13 + uVar24 + 2), iVar10 == 3 ||
                 (*(undefined1 *)((long)puVar23 + uVar24 + 3) =
                       *(undefined1 *)((long)puVar13 + uVar24 + 3), iVar10 == 4)))) ||
               (*(undefined1 *)((long)puVar23 + uVar24 + 4) =
                     *(undefined1 *)((long)puVar13 + uVar24 + 4), iVar10 == 5)) ||
              ((((*(undefined1 *)((long)puVar23 + uVar24 + 5) =
                       *(undefined1 *)((long)puVar13 + uVar24 + 5), iVar10 == 6 ||
                 (*(undefined1 *)((long)puVar23 + uVar24 + 6) =
                       *(undefined1 *)((long)puVar13 + uVar24 + 6), iVar10 == 7)) ||
                ((*(undefined1 *)((long)puVar23 + uVar24 + 7) =
                       *(undefined1 *)((long)puVar13 + uVar24 + 7), iVar10 == 8 ||
                 (((*(undefined1 *)((long)puVar23 + uVar24 + 8) =
                         *(undefined1 *)((long)puVar13 + uVar24 + 8), iVar10 == 9 ||
                   (*(undefined1 *)((long)puVar23 + uVar24 + 9) =
                         *(undefined1 *)((long)puVar13 + uVar24 + 9), iVar10 == 10)) ||
                  (*(undefined1 *)((long)puVar23 + uVar24 + 10) =
                        *(undefined1 *)((long)puVar13 + uVar24 + 10), iVar10 == 0xb)))))) ||
               ((*(undefined1 *)((long)puVar23 + uVar24 + 0xb) =
                      *(undefined1 *)((long)puVar13 + uVar24 + 0xb), iVar10 == 0xc ||
                (*(undefined1 *)((long)puVar23 + uVar24 + 0xc) =
                      *(undefined1 *)((long)puVar13 + uVar24 + 0xc), iVar10 == 0xd)))))) ||
             (*(undefined1 *)((long)puVar23 + uVar24 + 0xd) =
                   *(undefined1 *)((long)puVar13 + uVar24 + 0xd), iVar10 == 0xe)) {
            uVar12 = (ulong)(uVar5 - 1);
          }
          else {
            uVar12 = (ulong)(uVar5 - 1);
            *(undefined1 *)((long)puVar23 + uVar24 + 0xe) =
                 *(undefined1 *)((long)puVar13 + uVar24 + 0xe);
          }
        }
        puVar13 = *(undefined8 **)(param_5 + 0x40);
        puVar19 = (undefined8 *)((long)puVar23 + uVar12 + 1);
        if ((puVar19 < puVar13 + 2 && puVar13 < (undefined8 *)((long)puVar23 + uVar12 + 0x11)) ||
           (uVar9 < 0x10)) {
          uVar12 = (ulong)(uVar9 - 1);
          lVar6 = 0;
          do {
            *(undefined1 *)((long)puVar19 + lVar6) = *(undefined1 *)((long)puVar13 + lVar6);
            lVar6 = lVar6 + 1;
          } while (lVar6 != uVar12 + 1);
        }
        else {
          uVar5 = (uVar9 - 0x10 >> 4) + 1;
          uVar22 = 0;
          puVar23 = puVar13;
          puVar21 = puVar19;
          do {
            uVar7 = *puVar23;
            uVar22 = uVar22 + 1;
            puVar21[1] = puVar23[1];
            *puVar21 = uVar7;
            puVar23 = puVar23 + 2;
            puVar21 = puVar21 + 2;
          } while (uVar22 < uVar5);
          uVar24 = (ulong)(uVar5 * 0x10);
          iVar10 = uVar9 + uVar5 * -0x10;
          if ((((((uVar9 == uVar5 * 0x10) ||
                 (*(undefined1 *)((long)puVar19 + uVar24) = *(undefined1 *)((long)puVar13 + uVar24),
                 iVar10 == 1)) ||
                (*(undefined1 *)((long)puVar19 + uVar24 + 1) =
                      *(undefined1 *)((long)puVar13 + uVar24 + 1), iVar10 == 2)) ||
               (((*(undefined1 *)((long)puVar19 + uVar24 + 2) =
                       *(undefined1 *)((long)puVar13 + uVar24 + 2), iVar10 == 3 ||
                 (*(undefined1 *)((long)puVar19 + uVar24 + 3) =
                       *(undefined1 *)((long)puVar13 + uVar24 + 3), iVar10 == 4)) ||
                ((*(undefined1 *)((long)puVar19 + uVar24 + 4) =
                       *(undefined1 *)((long)puVar13 + uVar24 + 4), iVar10 == 5 ||
                 ((*(undefined1 *)((long)puVar19 + uVar24 + 5) =
                        *(undefined1 *)((long)puVar13 + uVar24 + 5), iVar10 == 6 ||
                  (*(undefined1 *)((long)puVar19 + uVar24 + 6) =
                        *(undefined1 *)((long)puVar13 + uVar24 + 6), iVar10 == 7)))))))) ||
              ((*(undefined1 *)((long)puVar19 + uVar24 + 7) =
                     *(undefined1 *)((long)puVar13 + uVar24 + 7), iVar10 == 8 ||
               ((((*(undefined1 *)((long)puVar19 + uVar24 + 8) =
                        *(undefined1 *)((long)puVar13 + uVar24 + 8), iVar10 == 9 ||
                  (*(undefined1 *)((long)puVar19 + uVar24 + 9) =
                        *(undefined1 *)((long)puVar13 + uVar24 + 9), iVar10 == 10)) ||
                 (*(undefined1 *)((long)puVar19 + uVar24 + 10) =
                       *(undefined1 *)((long)puVar13 + uVar24 + 10), iVar10 == 0xb)) ||
                ((*(undefined1 *)((long)puVar19 + uVar24 + 0xb) =
                       *(undefined1 *)((long)puVar13 + uVar24 + 0xb), iVar10 == 0xc ||
                 (*(undefined1 *)((long)puVar19 + uVar24 + 0xc) =
                       *(undefined1 *)((long)puVar13 + uVar24 + 0xc), iVar10 == 0xd)))))))) ||
             (*(undefined1 *)((long)puVar19 + uVar24 + 0xd) =
                   *(undefined1 *)((long)puVar13 + uVar24 + 0xd), iVar10 == 0xe)) {
            uVar12 = (ulong)(uVar9 - 1);
          }
          else {
            uVar12 = (ulong)(uVar9 - 1);
            *(undefined1 *)((long)puVar19 + uVar24 + 0xe) =
                 *(undefined1 *)((long)puVar13 + uVar24 + 0xe);
          }
        }
      }
      else {
        puVar21 = (undefined8 *)((long)puVar13 + 2);
        puVar19 = (undefined8 *)((long)puVar23 + 2);
        *(undefined1 *)puVar23 = *(undefined1 *)puVar13;
        *(undefined1 *)((long)puVar23 + 1) = *(undefined1 *)((long)puVar13 + 1);
        if ((0xf < uVar9 - 2) &&
           ((undefined8 *)((long)puVar13 + 0x12U) <= puVar19 ||
            (undefined8 *)((long)puVar23 + 0x12U) <= puVar21)) {
          uVar5 = (uVar9 - 0x12 >> 4) + 1;
          uVar22 = 0;
          puVar13 = puVar21;
          do {
            uVar7 = *puVar13;
            uVar22 = uVar22 + 1;
            puVar19[1] = puVar13[1];
            *puVar19 = uVar7;
            puVar13 = puVar13 + 2;
            puVar19 = puVar19 + 2;
          } while (uVar22 < uVar5);
          goto LAB_00161650;
        }
        uVar12 = (ulong)(uVar9 - 3);
        lVar6 = 0;
        do {
          *(undefined1 *)((long)puVar19 + lVar6) = *(undefined1 *)((long)puVar21 + lVar6);
          lVar6 = lVar6 + 1;
        } while (lVar6 != uVar12 + 1);
      }
    }
    else {
      puVar21 = (undefined8 *)((long)puVar13 + 2);
      puVar19 = (undefined8 *)((long)puVar23 + 2);
      *(undefined1 *)puVar23 = *(undefined1 *)puVar13;
      *(undefined1 *)((long)puVar23 + 1) = *(undefined1 *)((long)puVar13 + 1);
      if ((uVar9 - 2 < 0x10) ||
         (puVar19 < (undefined8 *)((long)puVar13 + 0x12U) &&
          puVar21 < (undefined8 *)((long)puVar23 + 0x12U))) {
        uVar12 = (ulong)(uVar9 - 3);
        lVar6 = 0;
        do {
          *(undefined1 *)((long)puVar19 + lVar6) = *(undefined1 *)((long)puVar21 + lVar6);
          lVar6 = lVar6 + 1;
        } while (lVar6 != uVar12 + 1);
      }
      else {
        uVar5 = (uVar9 - 0x12 >> 4) + 1;
        uVar22 = 0;
        puVar13 = puVar21;
        do {
          uVar7 = *puVar13;
          uVar22 = uVar22 + 1;
          puVar19[1] = puVar13[1];
          *puVar19 = uVar7;
          puVar19 = puVar19 + 2;
          puVar13 = puVar13 + 2;
        } while (uVar22 < uVar5);
LAB_00161650:
        puVar19 = (undefined8 *)((long)puVar23 + 2);
        uVar24 = (ulong)(uVar5 * 0x10);
        iVar10 = (uVar9 - 2) + uVar5 * -0x10;
        if (((((uVar9 - 2 == uVar5 * 0x10) ||
              (*(undefined1 *)((long)puVar19 + uVar24) = *(undefined1 *)((long)puVar21 + uVar24),
              iVar10 == 1)) ||
             (*(undefined1 *)((long)puVar19 + uVar24 + 1) =
                   *(undefined1 *)((long)puVar21 + uVar24 + 1), iVar10 == 2)) ||
            (((*(undefined1 *)((long)puVar19 + uVar24 + 2) =
                    *(undefined1 *)((long)puVar21 + uVar24 + 2), iVar10 == 3 ||
              (*(undefined1 *)((long)puVar19 + uVar24 + 3) =
                    *(undefined1 *)((long)puVar21 + uVar24 + 3), iVar10 == 4)) ||
             ((*(undefined1 *)((long)puVar19 + uVar24 + 4) =
                    *(undefined1 *)((long)puVar21 + uVar24 + 4), iVar10 == 5 ||
              ((*(undefined1 *)((long)puVar19 + uVar24 + 5) =
                     *(undefined1 *)((long)puVar21 + uVar24 + 5), iVar10 == 6 ||
               (*(undefined1 *)((long)puVar19 + uVar24 + 6) =
                     *(undefined1 *)((long)puVar21 + uVar24 + 6), iVar10 == 7)))))))) ||
           ((*(undefined1 *)((long)puVar19 + uVar24 + 7) =
                  *(undefined1 *)((long)puVar21 + uVar24 + 7), iVar10 == 8 ||
            (((((*(undefined1 *)((long)puVar19 + uVar24 + 8) =
                      *(undefined1 *)((long)puVar21 + uVar24 + 8), iVar10 == 9 ||
                (*(undefined1 *)((long)puVar19 + uVar24 + 9) =
                      *(undefined1 *)((long)puVar21 + uVar24 + 9), iVar10 == 10)) ||
               (*(undefined1 *)((long)puVar19 + uVar24 + 10) =
                     *(undefined1 *)((long)puVar21 + uVar24 + 10), iVar10 == 0xb)) ||
              ((*(undefined1 *)((long)puVar19 + uVar24 + 0xb) =
                     *(undefined1 *)((long)puVar21 + uVar24 + 0xb), iVar10 == 0xc ||
               (*(undefined1 *)((long)puVar19 + uVar24 + 0xc) =
                     *(undefined1 *)((long)puVar21 + uVar24 + 0xc), iVar10 == 0xd)))) ||
             (*(undefined1 *)((long)puVar19 + uVar24 + 0xd) =
                   *(undefined1 *)((long)puVar21 + uVar24 + 0xd), iVar10 == 0xe)))))) {
          uVar12 = (ulong)(uVar9 - 3);
        }
        else {
          uVar12 = (ulong)(uVar9 - 3);
          *(undefined1 *)((long)puVar19 + uVar24 + 0xe) =
               *(undefined1 *)((long)puVar21 + uVar24 + 0xe);
        }
      }
    }
    puVar19 = (undefined8 *)((long)puVar19 + uVar12 + 1);
    goto LAB_00161470;
  }
  if ((uVar9 >> 6 & 1) == 0) goto code_r0x00161498;
  if ((uVar9 >> 5 & 1) == 0) {
    lVar6 = *param_6;
    uVar2 = (int)param_6[1] - uVar17;
    lVar14 = param_6[2];
    uVar18 = uVar11 >> 3;
    if (uVar2 < uVar11 >> 3) {
      uVar18 = uVar2;
    }
    param_6[6] = (long)&DAT_001655e8;
    *(ulong *)(param_5 + 0x30) = uVar15;
    *(uint *)(param_5 + 0x2c) = uVar11 + uVar18 * -8;
    *(uint *)(param_6 + 1) = uVar18 + uVar17;
    *param_6 = (long)pbVar16 - (ulong)uVar18;
    param_6[2] = lVar14 + (((long)pbVar16 - (ulong)uVar18) - lVar6);
    *(undefined8 **)(param_5 + 0x58) = puVar23;
    return 0xfffffffd;
  }
  iVar10 = (int)param_6[1];
  lVar6 = *param_6;
  uVar7 = 1;
  goto LAB_00161790;
code_r0x00161498:
  pbVar8 = pbVar8 + ((ulong)(*(uint *)(DAT_00169ec0 + (ulong)uVar9 * 4) & (uint)uVar15) +
                    (ulong)*(uint *)(pbVar8 + 4)) * 8;
  uVar9 = (uint)*pbVar8;
  if (uVar9 == 0) goto LAB_00161454;
  goto LAB_001614b8;
}

