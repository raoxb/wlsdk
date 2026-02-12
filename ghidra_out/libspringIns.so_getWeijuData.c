
/* getWeijuData(_JNIEnv*, _jobject*, _jbyteArray*) */

undefined8 getWeijuData(_JNIEnv *param_1,_jobject *param_2,_jbyteArray *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  undefined8 uVar34;
  int iVar35;
  _jobject *local_68;
  
  uVar7 = (x_81 + -1) * x_81;
  uVar4 = (uVar7 ^ 0xffffffff) & 0x9d024bfa;
  uVar7 = (uVar7 ^ 0x9d024bfa) & uVar7;
  uVar7 = uVar4 & uVar7 | uVar4 ^ uVar7;
  uVar9 = (uVar7 ^ 0xffffffff) & 0x278ed77d | uVar7 & 0xd8712882;
  uVar5 = uVar9 ^ 0x45736378;
  uVar9 = uVar9 ^ 0xba8c9c87;
  uVar10 = uVar9 & 0xd626a193 | uVar5 & 0x29d95e6c;
  uVar9 = uVar9 | 0xf978386d;
  uVar4 = uVar10 ^ 0x29d95e6c;
  uVar7 = (uVar10 ^ 0x2f5e99fe) & uVar4;
  uVar10 = ((uVar10 ^ 0xd626a193) & 0xc2fbcb99 | uVar4 & 0x3d043466) ^ 0xc2fbcb98;
  uVar5 = ((uVar7 ^ 0xffffffff) & 0x28ca83b0 | uVar7 & 0xd7357c4f) ^
          (uVar9 & 0x28ca83b0 | uVar5 & 0x6054402) | (uVar9 | uVar7 ^ 0xffffffff) ^ 0xffffffff;
  uVar7 = (((uVar10 | uVar4 & 1) ^ 0xffffffff) & 0x6f0f579 | uVar10 & 0xf90f0a86) ^ 0xf90f0a86;
  uVar4 = ((uVar5 ^ 0xffffffff) & 0x2ed59e1a | uVar5 & 0xd12a61e5) ^ 0x28525989;
  uVar4 = uVar4 & uVar7 | uVar4 ^ uVar7;
  uVar7 = uVar4 & (uVar4 ^ 0xffffffff);
  uVar4 = ((uVar4 ^ 0xffffffff) & 0xe6132981 | uVar4 & 0x19ecd67e) ^ 0x19ecd67e;
  bVar27 = (uVar4 & uVar7) == 0 && uVar4 == uVar7;
  bVar1 = y_82 < 10;
  iVar6 = -0x256939a6;
LAB_0014a724:
  do {
    while( true ) {
      iVar35 = iVar6;
      iVar6 = iVar35;
      if (0x1cec8c6d < iVar35) break;
      if (iVar35 < -0x3a9f325c) {
        if (iVar35 < -0x3d3965eb) {
          if (iVar35 == -0x7bfead65) {
            bVar2 = y_82 < 10;
            uVar7 = (-0x3d976633 - (-0x4fa0a0b9 - (-0x78d86ec6 - (-0x66cf343f - x_81)))) * x_81;
            uVar7 = (uVar7 ^ 0xffffffff) & 0x2c73cfef | uVar7 & 0xd38c3010;
            uVar4 = (uVar7 ^ 0x2c73cfef) & 0xfb178f03 | (uVar7 ^ 0xd38c3010) & 0x4e870fc;
            uVar5 = uVar4 ^ 0xfb178f03;
            uVar4 = uVar4 ^ 0x4e870fc;
            uVar7 = uVar4 & 0xfffffffe | uVar5 & 1;
            uVar7 = (uVar4 & 0x478bbf81 | 1 | uVar5 & 0xb874407e) ^
                    ((uVar7 ^ 0xffffffff) & 0x478bbf81 | uVar4 & 0xb874407e) |
                    (uVar4 | 1 | uVar7 ^ 0xffffffff) ^ 0xffffffff;
            uVar7 = uVar7 & 0xf774aba9 | ~uVar7 & 0x88b5456;
            bVar33 = ((uVar7 ^ 0xf774aba9) & 0x1d6a88a7 | (uVar7 ^ 0x88b5456) & 0xe2957758) ==
                     0xe2957758;
            bVar11 = bVar2 != bVar33;
            bVar30 = !bVar2;
            bVar28 = !bVar33;
            bVar29 = bVar11 || bVar30 && bVar28;
            bVar12 = bVar33;
            bVar32 = !bVar2;
            bVar31 = 9 >= y_82;
            bVar13 = !bVar33;
            bVar3 = !bVar11 && (!bVar30 || !bVar28);
            bVar8 = bVar29 == ((bVar12 || bVar32) && (bVar31 || bVar13));
            bVar29 = bVar3 && bVar29;
            bVar2 = (bVar29 && bVar3 || bVar29 != bVar3) != (!bVar33 && bVar2 || 9 < y_82 && bVar33)
            ;
            iVar6 = -0x2ea29898;
            if (bVar2 == ((!bVar11 && (!bVar30 || !bVar28) ||
                          (!bVar12 && !bVar32 || !bVar31 && !bVar13)) && bVar8) &&
                (((bVar11 || bVar30 && bVar28) && ((bVar12 || bVar32) && (bVar31 || bVar13)) ||
                 !bVar8) || !bVar2)) {
              iVar6 = -0xdbaece1;
            }
          }
          else if (iVar35 == -0x576ba960) {
            uVar4 = -((-0x32c998df - (~(0xa669e886U - (x_81 + -0x32c998df)) + 0xa669e886)) * x_81);
            uVar7 = uVar4 & (uVar4 ^ 0xffffffff);
            uVar4 = (uVar4 ^ 0xffffffff) & 0x1e6a77d8 | uVar4 & 0xe1958827;
            uVar5 = ((uVar4 ^ 0x1e6a77d8) & 0x94e95c40 | (uVar4 ^ 0xe1958827) & 0x6b16a3bf) ^
                    ((uVar7 ^ 0xffffffff) & 0x94e95c40 | uVar7 & 0x6b16a3bf) |
                    (uVar4 ^ 0x1e6a77d8 | uVar7 ^ 0xffffffff) ^ 0xffffffff;
            uVar4 = (~uVar5 ^ 0x24b5525c) & (uVar5 ^ 0xffffffff);
            uVar7 = (uVar5 ^ 0xdb4aada3) & uVar5;
            uVar4 = ((uVar4 ^ 0xffffffff) & 0xaddc2c1 | uVar4 & 0xf5223d3e) ^
                    ((uVar7 ^ 0xffffffff) & 0xaddc2c1 | uVar7 & 0xf5223d3e) |
                    (~uVar4 | uVar7 ^ 0xffffffff) ^ 0xffffffff;
            uVar7 = (uVar5 & 0xf4d28290 |
                    (uVar5 ^ 0xffffffff) & 1 | (uVar5 ^ 0xfffffffe) & 0xb2d7d6f) ^ 0xb2d7d6f;
            uVar4 = (uVar4 ^ 0xffffffff) & 0x24b5525d | uVar4 & 0xdb4aada2;
            uVar7 = uVar4 & uVar7 | uVar4 ^ uVar7;
            bVar29 = y_82 < 10;
            bVar28 = ((uVar7 ^ 0xffffffff) & 0x97ad766b | uVar7 & 0x68528994) == 0x68528994;
            bVar2 = !bVar28;
            bVar3 = 9 < y_82;
            bVar8 = (bVar2 && bVar3 || bVar29 && bVar28) && !bVar3;
            bVar30 = bVar8 != ((bVar2 || bVar29) != (bVar3 || bVar28));
            bVar11 = !bVar30;
            iVar6 = -0x7bfead65;
            if ((bVar11 && bVar8) == bVar30 &&
                (bVar11 || (!bVar11 || ((!bVar2 || !bVar3) && (!bVar29 || !bVar28) || bVar3)))) {
              iVar6 = -0xdbaece1;
            }
          }
        }
        else if (iVar35 == -0x3d3965eb) {
          iVar6 = -0x3a9f325c;
        }
        else if (iVar35 == -0x3c3cd661) {
          iVar6 = -0x7bfead65;
        }
      }
      else if (iVar35 < -0x2ea29898) {
        if (iVar35 == -0x3a9f325c) {
          local_68 = (_jobject *)_JNIEnv::NewStringUTF(param_1,&DAT_00222110);
          iVar6 = 0x579b7a28;
        }
        else if (iVar35 == -0x34ada5b9) {
          uVar4 = -((-0x218b84fd - (x_81 + -0x218b84fe)) * x_81);
          uVar7 = uVar4 & (uVar4 ^ 0xffffffff);
          uVar4 = (uVar4 ^ 0xffffffff) & 0xbf4eb667 | uVar4 & 0x40b14998;
          uVar4 = ((uVar4 ^ 0xbf4eb667) & 0xd44c8e0 | (uVar4 ^ 0x40b14998) & 0xf2bb371f) ^
                  ((uVar7 ^ 0xffffffff) & 0xd44c8e0 | uVar7 & 0xf2bb371f) |
                  (uVar4 ^ 0xbf4eb667 | uVar7 ^ 0xffffffff) ^ 0xffffffff;
          uVar7 = ((uVar4 ^ 0xffffffff) & 0x7d11f11c | uVar4 & 0x82ee0ee3) ^ 0x82ee0ee2;
          uVar4 = uVar4 & 0xfffffffe & uVar7 | uVar4 & 0xfffffffe ^ uVar7;
          uVar7 = (uVar4 ^ 0xd7684226) & uVar4;
          uVar4 = (((uVar4 ^ 0xffffffff) & 0x80480006 | uVar4 & 0x7fa5f7a8) ^ 0x7fa5f7a8) &
                  0xd7684226;
          uVar7 = uVar4 & uVar7 | uVar4 ^ uVar7;
          uVar7 = (uVar7 ^ 0xffffffff) & 0xc1f01af0 | uVar7 & 0x3e0fe50f;
          uVar7 = (uVar7 ^ 0x14100850) & 0x9d372c71 | (uVar7 ^ 0x60408308) & 0x62c8d38e;
          uVar7 = (uVar7 ^ 0x9d372c71) & 0xe3d256f0 | (uVar7 ^ 0x62c8d38e) & 0x1c2da90f;
          bVar30 = ((uVar7 ^ 0x1c2da90f) & 0x88059829 | (uVar7 ^ 0xe3d256f0) & 0x77fa67d6) ==
                   0x77fa67d6;
          bVar2 = y_82 < 10;
          bVar11 = bVar2 == bVar30;
          bVar29 = bVar11 && (bVar2 || bVar30);
          bVar8 = bVar29 != ((bVar2 != bVar30 && bVar30) == (9 < y_82 || bVar30));
          bVar3 = !bVar8;
          iVar6 = -0x3d3965eb;
          if ((bVar3 && bVar29) == bVar8 && (bVar3 || (!bVar3 || (!bVar11 || !bVar2 && !bVar30)))) {
            iVar6 = 0x23c67133;
          }
        }
      }
      else if (iVar35 == -0x2ea29898) {
        uVar4 = (x_81 + -1) * x_81;
        uVar7 = (uVar4 ^ 0xc5acdba9) & uVar4;
        uVar5 = ((uVar4 ^ 0xffffffff) & 0xcf5283fc | uVar4 & 0x30ad7c03) ^ 0xcf5283fc | 0x3a532456;
        uVar4 = (uVar4 ^ 0xffffffff) & 0xa3b7f95 | uVar4 & 0xf5c4806a;
        uVar7 = uVar7 & (uVar5 ^ 0xffffffff) | uVar5 ^ uVar7 ^ 0xffffffff;
        uVar5 = (uVar7 ^ 0xffffffff) & 0x1f28c7b4 | uVar7 & 0xe0d7384b;
        uVar7 = uVar5 ^ 0xda841c1c;
        bVar30 = (uVar7 | (uVar7 & 0x6a5d1da | (uVar5 ^ 0x215a2221) & 0xf95a2e25) ^
                          ((uVar4 ^ 0xa3b7f95) & 0x6a5d1da | (uVar4 ^ 0xf5c4806a) & 0xf95a2e25) ^
                          0xffffffff) != 0xffffffff;
        bVar2 = 9 < y_82;
        bVar8 = y_82 < 10 != bVar30;
        bVar11 = bVar2 != bVar30;
        bVar3 = bVar2 && bVar30 || bVar11;
        bVar29 = bVar3 == bVar8;
        iVar6 = 0x73c106fa;
        if ((((!bVar2 || !bVar30) && !bVar11 || bVar8) && (!bVar8 || (bVar2 && bVar30 || bVar11)) ||
            ((bVar2 && bVar30 || bVar11) && bVar8 || !bVar29)) &&
            (bVar3 && !bVar8 || bVar8 && ((!bVar2 || !bVar30) && !bVar11)) ==
            (((!bVar2 || !bVar30) && !bVar11 || !bVar8) && bVar29)) {
          iVar6 = 0x1cec8c6e;
        }
      }
      else if (iVar35 == -0x256939a6) {
        bVar28 = bVar27 != bVar1;
        bVar29 = !bVar28;
        bVar8 = bVar29 == bVar27;
        bVar11 = bVar29 != (bVar29 && bVar28);
        bVar12 = !bVar8;
        bVar32 = !bVar29;
        bVar3 = bVar12 || bVar32;
        bVar2 = bVar3 && (bVar8 && bVar29);
        bVar30 = bVar3 != bVar2;
        iVar6 = 0x30d19bbe;
        if ((((!bVar29 || (!bVar29 || !bVar28)) && !bVar11 ||
             ((bVar12 || bVar32) && (bVar8 && (bVar32 && bVar29)) || bVar30)) &&
             ((!bVar8 || (!bVar32 || (!bVar32 || !bVar29))) && !bVar30 ||
             (bVar29 && (bVar29 && bVar28) || bVar11)) ||
            ((bVar12 || bVar32) && bVar29 || bVar3 != bVar29)) &&
            ((bVar29 && (bVar29 && bVar28) || bVar11) &&
             ((!bVar8 || (!bVar32 || (!bVar32 || !bVar29))) && !bVar30) ||
            (bVar3 && bVar2 || bVar30) && ((!bVar29 || (!bVar29 || !bVar28)) && !bVar11)) ==
            ((!bVar12 && !bVar32 || !bVar29) && bVar3 == bVar29)) {
          iVar6 = 0x5ddb90a0;
        }
      }
      else if (iVar35 == -0xdbaece1) {
        bVar2 = y_82 < 10;
        uVar4 = (~-(0x189bdee5 - (0x4b5a17ec - x_81)) + 0x32be3907U) * x_81;
        uVar7 = (uVar4 ^ 0xbe402bfd) & uVar4;
        uVar5 = uVar4 ^ 0x41bfd402 | 0x41bfd402;
        uVar7 = (uVar5 & 0x1e67d7a2 | (uVar4 ^ 0xbe402bfd) & 0xa000285d) ^
                ((uVar7 ^ 0xffffffff) & 0x1e67d7a2 | uVar7 & 0xe198285d) |
                (uVar5 | uVar7 ^ 0xffffffff) ^ 0xffffffff;
        uVar5 = (uVar7 ^ 0xffffffff) & 0x5c0132e5 | uVar7 & 0xa3fecd1a;
        uVar7 = (uVar5 ^ 0x1dbee6e6) & (uVar5 ^ 0x1dbee6e7);
        uVar4 = (uVar5 ^ 0xe2411918) & 0xfffffffe | (uVar5 ^ 0x1dbee6e7) & 1;
        uVar4 = ((uVar7 ^ 0xffffffff) & 0x5e81ec35 | uVar7 & 0xa17e13ca) ^
                ((uVar4 ^ 0xffffffff) & 0x5e81ec35 | (uVar5 ^ 0xe2411918) & 0xa17e13ca) |
                (~uVar7 | uVar4 ^ 0xffffffff) ^ 0xffffffff;
        uVar7 = (uVar4 | 0xa979d248) ^ 0xffffffff;
        bVar29 = 9 < y_82;
        bVar11 = (((uVar4 & 0xa979d248 | uVar7) ^ 0xffffffff) & 0xa979d248) == 0;
        bVar30 = (uVar7 & 0x56862db7) == 0;
        bVar8 = ((!bVar11 || !bVar30) && y_82 < 10) != (bVar29 && bVar29 == (bVar11 && bVar30));
        bVar3 = (bVar2 || bVar11 && bVar30) !=
                ((bVar11 && bVar30 || !bVar2) && (!bVar29 || (!bVar11 || !bVar30)));
        bVar28 = !bVar2;
        bVar12 = !bVar11;
        bVar32 = !bVar30;
        bVar33 = !bVar11;
        bVar14 = !bVar30;
        bVar31 = bVar2;
        bVar13 = bVar29;
        bVar15 = bVar11;
        bVar16 = bVar30;
        bVar17 = !bVar3;
        bVar18 = !bVar28;
        bVar19 = !bVar12;
        bVar20 = !bVar32;
        bVar23 = !bVar33;
        bVar24 = !bVar14;
        bVar21 = !bVar31;
        bVar22 = !bVar13;
        bVar25 = !bVar15;
        bVar26 = !bVar16;
        bVar29 = bVar17 && ((bVar18 || bVar19 && bVar20) ||
                           (bVar23 && bVar24 || bVar21) && (bVar22 || (bVar25 || bVar26)));
        bVar2 = bVar29 && (bVar3 || (bVar28 && (bVar12 || bVar32)) &&
                                    ((bVar33 || bVar14) && bVar31 || bVar13 && (bVar15 && bVar16)));
        bVar11 = bVar29 != bVar2;
        bVar30 = bVar29 && bVar2 || bVar11;
        bVar17 = !bVar17;
        bVar11 = !bVar11;
        bVar29 = (bVar17 ||
                 ((!bVar18 && (!bVar19 || !bVar20)) &&
                  ((!bVar23 || !bVar24) && !bVar21 || !bVar22 && (!bVar25 && !bVar26)) ||
                 ((!bVar18 && (!bVar19 || !bVar20)) &&
                  ((!bVar23 || !bVar24) && !bVar21 || !bVar22 && (!bVar25 && !bVar26)) ||
                 ((!bVar28 || !bVar12 && !bVar32) ||
                 (!bVar33 && !bVar14 || !bVar31) && (!bVar13 || (!bVar15 || !bVar16)))))) && bVar11;
        bVar3 = !bVar8;
        bVar2 = bVar30 && bVar29;
        bVar29 = (!bVar3 ||
                 (!bVar17 &&
                  (((bVar18 || bVar19 && bVar20) ||
                   (bVar23 && bVar24 || bVar21) && (bVar22 || (bVar25 || bVar26))) &&
                  (((bVar18 || bVar19 && bVar20) ||
                   (bVar23 && bVar24 || bVar21) && (bVar22 || (bVar25 || bVar26))) &&
                  ((bVar28 && (bVar12 || bVar32)) &&
                  ((bVar33 || bVar14) && bVar31 || bVar13 && (bVar15 && bVar16))))) || !bVar11)) &&
                 bVar3 == bVar29;
        bVar2 = bVar8 != (bVar2 && bVar30 || bVar2 != bVar30);
        bVar2 = bVar2 && bVar29 || bVar2 != bVar29;
        iVar6 = 0x4257a52b;
LAB_0014a718:
        if (!bVar2) {
          iVar6 = 0x61e136fa;
        }
      }
    }
    if (0x5ddb909f < iVar35) {
      if (iVar35 < 0x61ebfad2) {
        iVar6 = 0x30d19bbe;
        if ((iVar35 != 0x5ddb90a0) && (iVar6 = iVar35, iVar35 == 0x61e136fa)) {
          iVar6 = 0x4257a52b;
        }
      }
      else if (iVar35 == 0x61ebfad2) {
        uVar7 = (x_81 + -1) * x_81;
        uVar4 = uVar7 | 0x307bc5a7;
        uVar7 = (uVar7 ^ 0xcf843a58) & uVar7;
        uVar7 = (uVar4 & 0xd9aeceac | ~uVar4 & 0x26513153) ^
                ((uVar7 ^ 0xffffffff) & 0xd9aeceac | uVar7 & 0x26513153) |
                (uVar4 | uVar7 ^ 0xffffffff) ^ 0xffffffff;
        uVar5 = (uVar7 ^ 0xffffffff) & 0xfed574d6 | uVar7 & 0x12a8b29;
        uVar4 = uVar5 ^ 0xc068100 | 0xc3a97ef9;
        uVar9 = uVar5 ^ 0x31514e8e | 0x3c568106;
        uVar7 = (uVar5 ^ 0x31514e8e) & 1;
        uVar10 = uVar7 | uVar5 ^ 0x31514e8f;
        uVar4 = (uVar4 & 0x4be78c11 | ~uVar4 & 0xb41873ee) ^
                (uVar9 & 0x4be78c11 | ~uVar9 & 0xb41873ee);
        uVar4 = (uVar4 ^ 0xffffffff) & 0xc3a97ef8 | uVar4 & 0x3c568107;
        uVar4 = ((uVar4 ^ 0xffffffff) & 0xe0b5c44b | uVar4 & 0x1f4a3bb4) ^
                (uVar7 | (uVar5 ^ 0x31514e8f) & 0xe0b5c44b | ~uVar10 & 0x1f4a3bb4) |
                (uVar10 | uVar4 ^ 0xffffffff) ^ 0xffffffff;
        uVar7 = (((uVar4 ^ 0xffffffff) & 0x71ee64a3 | uVar4 & 0x8e119b5c) ^ 0x71ee64a3 | 0x1241d33a)
                ^ 0xffffffff;
        uVar7 = ((uVar4 & 0x1241d33a | uVar7) ^ 0xffffffff) & 0x1241d33a | uVar7 & 0xedbe2cc5;
        uVar4 = (uVar7 ^ 0xffffffff) & 0x369887a3 | uVar7 & 0xc967785c;
        bVar29 = ((uVar7 ^ uVar4 ^ 0xc967785c) & (uVar4 ^ 0x369887a3)) == 0;
        bVar2 = !bVar29;
        bVar28 = bVar2 != bVar29;
        bVar12 = 9 < y_82 == bVar29;
        bVar32 = y_82 < 10 == bVar29;
        bVar31 = 9 < y_82;
        bVar13 = !bVar28;
        bVar33 = !bVar2;
        bVar29 = bVar32 && (bVar31 || bVar2);
        bVar11 = bVar12 != bVar29;
        bVar20 = (!bVar33 || !bVar2) != bVar33;
        bVar14 = bVar2;
        bVar16 = !bVar12;
        bVar17 = !bVar32;
        bVar18 = !bVar31;
        bVar19 = !bVar2;
        bVar15 = !bVar11;
        bVar3 = (bVar16 || (bVar17 || bVar18 && bVar19)) && bVar15;
        bVar8 = (!bVar28 || !bVar20) && (!bVar14 || ((!bVar13 || !bVar28) || bVar13));
        bVar30 = bVar3 != (bVar3 && (bVar12 && bVar29 || bVar11));
        bVar29 = bVar8 && (bVar28 && bVar20 ||
                          ((bVar13 || bVar33) && (bVar28 && bVar14)) && (!bVar13 && !bVar33));
        bVar33 = !bVar31;
        bVar14 = !bVar2;
        bVar13 = !bVar11;
        bVar28 = bVar30 || ((!bVar12 || (!bVar32 || bVar33 && bVar14)) && bVar13) &&
                           (((bVar16 || (bVar17 || bVar18 && bVar19)) && bVar15) &&
                           (bVar12 && (bVar32 && (bVar31 || bVar2)) || bVar11));
        bVar8 = 9 < y_82 == (bVar8 && bVar29 || bVar8 != bVar29);
        bVar3 = !bVar30 &&
                (!bVar13 || (!bVar12 || (!bVar32 || (!bVar33 || (!bVar14 || (!bVar19 || !bVar2))))))
        ;
        bVar29 = bVar3 && bVar28;
        bVar28 = bVar8 == bVar28;
        bVar29 = bVar8 == (bVar3 && bVar29 || bVar3 != bVar29);
        iVar6 = -0x34ada5b9;
        if ((!bVar29 ||
            (!bVar28 ||
            !bVar8 && (!bVar30 &&
                      (!bVar13 ||
                      (!bVar12 || (!bVar32 || (!bVar33 || (!bVar14 || (!bVar19 || !bVar2))))))))) &&
            bVar29 == (bVar28 &&
                      (bVar8 || (bVar30 ||
                                ((!bVar12 || (!bVar32 || bVar33 && bVar14)) && bVar13) &&
                                (((bVar16 || (bVar17 || bVar18 && bVar19)) && bVar15) &&
                                (bVar12 && (bVar32 && (bVar31 || bVar2)) || bVar11)))))) {
          iVar6 = 0x23c67133;
        }
      }
      else if (iVar35 == 0x67f96b71) {
        iVar6 = 0x61ebfad2;
      }
      else if (iVar35 == 0x73c106fa) {
        uVar5 = (-0x1055e4d2 - (-0x30a0d142 - (-0x42a1ad26 - (-0x2256c0b5 - x_81)))) * x_81;
        uVar9 = (uVar5 ^ 0xffffffff) & 0x11e41c3e | uVar5 & 0xee1be3c1;
        uVar4 = uVar9 ^ 0x11e41c3e;
        uVar7 = (uVar5 ^ 0xfffffffe) & uVar5;
        uVar4 = (uVar4 & 0xdc581667 | 1 | (uVar9 ^ 0xee1be3c1) & 0x23a7e998) ^
                ((uVar7 ^ 0xffffffff) & 0xdc581667 | uVar7 & 0x23a7e998) |
                (uVar4 | 1 | uVar7 ^ 0xffffffff) ^ 0xffffffff;
        uVar7 = ((uVar4 ^ 0xffffffff) & 0x4e2e1aba | uVar4 & 0xb1d1e545) ^
                (uVar5 & 0x4e2e1aba | ~uVar5 & 0xb1d1e545);
        bVar2 = y_82 < 10;
        bVar28 = ((uVar4 ^ uVar7 ^ 0xffffffff) & uVar7) == 0;
        bVar3 = !bVar28 != bVar28 && !bVar28;
        bVar11 = bVar2 != bVar28;
        bVar30 = !bVar2;
        bVar28 = !bVar28;
        bVar29 = (bVar30 && bVar28) != bVar11;
        bVar8 = (bVar30 && bVar28) && bVar11 || bVar29;
        bVar3 = (bVar3 && bVar3 == bVar2) != (bVar2 || bVar3);
        bVar2 = bVar8 && (((!bVar30 || !bVar28) || !bVar11) && !bVar29);
        bVar2 = bVar3 != (bVar8 && bVar2 || bVar8 != bVar2);
        iVar6 = 0x67f96b71;
        if ((!bVar2 || (bVar3 && ((bVar30 && bVar28) && bVar11 || bVar29) || bVar3 != bVar8)) &&
            bVar2 == ((!bVar3 || ((!bVar30 || !bVar28) || !bVar11) && !bVar29) && bVar3 == bVar8)) {
          iVar6 = 0x1cec8c6e;
        }
      }
      goto LAB_0014a724;
    }
    if (iVar35 < 0x30d19bbe) {
      iVar6 = 0x73c106fa;
      if ((iVar35 != 0x1cec8c6e) && (iVar6 = iVar35, iVar35 == 0x23c67133)) {
        iVar6 = -0x34ada5b9;
      }
    }
    else if (iVar35 == 0x30d19bbe) {
      bVar2 = y_82 < 10;
      uVar4 = (x_81 + -1) * x_81;
      uVar7 = (uVar4 ^ 0xfffffffe) & uVar4;
      uVar5 = (uVar4 ^ 0xffffffff) & 0x60275ba9 | uVar4 & 0x9fd8a456;
      uVar7 = (uVar4 & 0x73758c0d | 1 | ~uVar4 & 0x8c8a73f2) ^
              ((uVar7 ^ 0xffffffff) & 0x73758c0d | uVar7 & 0x8c8a73f2) |
              (uVar4 | 1 | uVar7 ^ 0xffffffff) ^ 0xffffffff;
      bVar31 = (((uVar7 ^ 0xffffffff) & 0x9b56c9a3 | uVar7 & 0x64a9365c) ^
                ((uVar5 ^ 0x60275ba9) & 0x9b56c9a3 | (uVar5 ^ 0x9fd8a456) & 0x64a9365c) ^ 0xffffffff
               | uVar7 ^ 0xffffffff) == 0xffffffff;
      bVar3 = bVar2 != bVar31;
      bVar8 = !bVar2;
      bVar11 = !bVar31;
      bVar30 = bVar31;
      bVar28 = !bVar2;
      bVar12 = 9 >= y_82;
      bVar32 = !bVar31;
      bVar29 = (bVar3 || bVar8 && bVar11) == ((bVar30 || bVar28) && (bVar12 || bVar32));
      bVar2 = (!bVar3 && (!bVar8 || (!bVar11 || bVar11) != bVar11) ||
              ((bVar3 || bVar8 && bVar11) && (!bVar3 && (!bVar8 || !bVar11))) &&
              (!bVar3 && (!bVar8 || !bVar11))) != (!bVar31 && bVar2 || 9 < y_82 && bVar31);
      iVar6 = -0x576ba960;
      if (bVar2 == ((!bVar3 && (!bVar8 || !bVar11) || (!bVar30 && !bVar28 || !bVar12 && !bVar32)) &&
                   bVar29) &&
          (((bVar3 || bVar8 && bVar11) && ((bVar30 || bVar28) && (bVar12 || bVar32)) || !bVar29) ||
          !bVar2)) {
        iVar6 = 0x5ddb90a0;
      }
    }
    else {
      if (iVar35 == 0x4257a52b) {
        uVar7 = -(-0x5d9fe7e5 - (x_81 + -0x5d9fe7e6)) * x_81;
        uVar7 = (uVar7 ^ 0xffffffff) & 0xc8bd01fe | uVar7 & 0x3742fe01;
        uVar4 = (uVar7 ^ 0xc8bd01fe) & 0x629b30e9 | (uVar7 ^ 0x3742fe01) & 0x9d64cf16;
        uVar5 = uVar4 ^ 0x629b30e9;
        uVar4 = uVar4 ^ 0x9d64cf16;
        uVar7 = uVar4 & 0xfffffffe | uVar5 & 1;
        uVar7 = (uVar4 & 0x2e65ee7f | 1 | uVar5 & 0xd19a1180) ^
                ((uVar7 ^ 0xffffffff) & 0x2e65ee7f | uVar4 & 0xd19a1180) |
                (uVar4 | 1 | uVar7 ^ 0xffffffff) ^ 0xffffffff;
        uVar7 = ((uVar7 ^ 0x8369dead | 0x8369dead) & 0xf01146c9 | (uVar7 ^ 0x7c962152) & 0xc862112)
                ^ ((uVar7 ^ 0xffffffff) & 0xf01146c9 | 0x70100040 | uVar7 & 0x3689824);
        uVar7 = (uVar7 ^ 0xffffffff) & 0x8369dead | uVar7 & 0x7c962152;
        uVar4 = (uVar7 ^ 0xffffffff) & 0x890a140e | uVar7 & 0x76f5ebf1;
        bVar2 = 9 < y_82;
        bVar32 = ((uVar7 ^ uVar4 ^ 0x76f5ebf1) & (uVar4 ^ 0x890a140e)) != 0;
        bVar11 = bVar2 != bVar32;
        bVar28 = !bVar32;
        bVar30 = (bVar2 && bVar32) != bVar11;
        bVar12 = bVar28 == y_82 < 10;
        bVar8 = (bVar2 && bVar32) && bVar11 || bVar30;
        bVar29 = !bVar11 || bVar12 && (bVar28 || y_82 < 10);
        bVar3 = bVar29 == bVar8;
        bVar2 = (bVar29 || bVar8) != bVar3 ||
                ((bVar11 && (!bVar12 || !bVar28 && 9 < y_82)) &&
                (((!bVar2 || !bVar32) || !bVar11) && !bVar30)) && !bVar3;
        iVar6 = -0x3c3cd661;
        goto LAB_0014a718;
      }
      if (iVar35 == 0x579b7a28) {
        uVar34 = processData(param_1,(_jobject *)0x67f96b71,param_3,(_jstring *)local_68);
        _JNIEnv::DeleteLocalRef(param_1,local_68);
        return uVar34;
      }
    }
  } while( true );
}

