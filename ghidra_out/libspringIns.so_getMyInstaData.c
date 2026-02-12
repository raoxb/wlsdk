
/* getMyInstaData(_JNIEnv*, _jobject*, _jbyteArray*) */

undefined8 getMyInstaData(_JNIEnv *param_1,_jobject *param_2,_jbyteArray *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  _jobject *p_Var17;
  int iVar18;
  undefined1 auVar19 [16];
  _jobject *local_70;
  undefined8 local_68;
  
  uVar4 = (-0x37071cd7 -
          (0x6a1c7658 - (-0x6d308511 - (1 - (-0x5bc85e18 - (0x1a9edfa3 - (x_79 + -0x7b44aa05)))))))
          * x_79;
  uVar5 = uVar4 & 0x4a2874f9 | (uVar4 | 0x4a2874f9) ^ 0xffffffff;
  p_Var17 = (_jobject *)0xfdea6df6;
  uVar7 = (uVar5 ^ 0xffffffff) & 0x483de6f1 | uVar5 & 0xb7c2190e;
  uVar5 = uVar7 ^ 0xfdea6df6;
  uVar4 = uVar5 & (uVar4 ^ 0xffffffff) | (uVar7 ^ 0x2159209) & uVar4;
  bVar13 = ((uVar4 ^ uVar5) & uVar4) == 0;
  bVar2 = y_80 < 10;
  iVar12 = -0xcee4940;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while (iVar18 = iVar12, iVar12 = iVar18, 0xd747109 < iVar18) {
            if (iVar18 < 0x48f2d9bf) {
              iVar12 = -0x48464b2b;
              if ((iVar18 != 0xd74710a) && (iVar12 = iVar18, iVar18 == 0x2bd08fea)) {
                auVar19 = _JNIEnv::NewStringUTF(param_1,&DAT_002220f0);
                p_Var17 = auVar19._8_8_;
                local_70 = auVar19._0_8_;
                iVar12 = 0x48f2d9bf;
              }
            }
            else if (iVar18 == 0x48f2d9bf) {
              auVar19 = processData(param_1,p_Var17,param_3,(_jstring *)local_70);
              p_Var17 = auVar19._8_8_;
              local_68 = auVar19._0_8_;
              iVar12 = 0xaec15b5;
            }
            else {
              iVar12 = -0x3c1739a;
              if ((iVar18 != 0x52baaed5) && (iVar12 = iVar18, iVar18 == 0x58c8feb9)) {
                bVar14 = y_80 < 10;
                uVar4 = (x_79 + -1) * x_79;
                uVar7 = uVar4 ^ 0x8e3a5f66 | 0x8e3a5f66;
                uVar5 = (uVar4 ^ 0x71c5a099) & uVar4;
                uVar5 = (uVar7 & 0x23321fa0 | (uVar4 ^ 0x71c5a099) & 0x50c5a019) ^
                        ((uVar5 ^ 0xffffffff) & 0x23321fa0 | uVar5 & 0xdccde05f) |
                        (uVar7 | uVar5 ^ 0xffffffff) ^ 0xffffffff;
                uVar4 = (uVar5 ^ 0xffffffff) & 0xa8f62e2b | uVar5 & 0x5709d1d4;
                uVar5 = (uVar4 ^ 0x26cc714c) & (uVar4 ^ 0x26cc714d);
                uVar7 = (uVar4 ^ 0xd9338eb2) & 0xfffffffe | (uVar4 ^ 0x26cc714d) & 1;
                uVar4 = ((uVar5 ^ 0xffffffff) & 0xcad0483d | uVar5 & 0x352fb7c2) ^
                        ((uVar7 ^ 0xffffffff) & 0xcad0483d | (uVar4 ^ 0xd9338eb2) & 0x352fb7c2) |
                        (~uVar5 | uVar7 ^ 0xffffffff) ^ 0xffffffff;
                uVar5 = uVar4 & (uVar4 ^ 0xffffffff);
                uVar5 = uVar5 & (uVar4 ^ 0xffffffff) | uVar4 ^ uVar5 ^ 0xffffffff;
                uVar4 = (uVar5 ^ 0xffffffff) & 0x77dd6a7b | uVar5 & 0x88229584;
                bVar16 = 9 < y_80;
                bVar15 = ((uVar5 ^ uVar4 ^ 0x88229584) & (uVar4 ^ 0x77dd6a7b)) == 0;
                bVar1 = !bVar15;
                bVar8 = bVar14 != bVar15;
                bVar3 = (bVar1 && bVar14 || bVar16 && bVar15) == (bVar14 && bVar15 || bVar8);
                bVar6 = bVar8 == (bVar3 || (bVar1 && bVar14 || bVar16 && bVar15) &&
                                           ((!bVar14 || !bVar15) && !bVar8));
                bVar3 = !bVar3;
                bVar10 = bVar14;
                bVar11 = bVar15;
                bVar9 = bVar8;
                iVar12 = -0x48464b2b;
                if (((!bVar8 ||
                     (!bVar3 ||
                     (bVar1 && bVar14 || bVar16 && bVar15) && ((!bVar10 || !bVar11) && !bVar9))) ||
                    !bVar6) &&
                    (bVar8 && (bVar3 && ((!bVar1 || !bVar14) && (!bVar16 || !bVar15) ||
                                        (bVar10 && bVar11 || bVar9)))) == bVar6) {
                  iVar12 = 0xd74710a;
                }
              }
            }
          }
          if (-0x3c1739b < iVar18) break;
          if (iVar18 == -0x48464b2b) {
            uVar4 = (x_79 + -1) * x_79;
            uVar5 = uVar4 & (uVar4 ^ 0xffffffff);
            uVar5 = uVar5 & (uVar4 ^ 0xffffffff) | uVar4 ^ uVar5 ^ 0xffffffff;
            uVar7 = (uVar5 ^ 0xffffffff) & 0x93a40705 | uVar5 & 0x6c5bf8fa;
            uVar5 = (uVar5 ^ 1) & uVar5;
            uVar4 = uVar7 ^ 0x93a40704;
            uVar5 = ((uVar5 ^ 0xffffffff) & 0xc9fe54b2 | uVar5 & 0x3601ab4d) ^
                    (uVar4 & 0xc9fe54b2 | (uVar7 ^ 0x2401a849) & 0x3601ab4d) |
                    (uVar4 | uVar5 ^ 0xffffffff) ^ 0xffffffff;
            uVar5 = (uVar5 & 0xeaf15b90 ^ 0xffffffff) & 0xeaf15b90 |
                    (uVar5 ^ 0xffffffff) & 0x150ea46f;
            uVar4 = (uVar5 ^ 0xffffffff) & 0x140c648d | uVar5 & 0xebf39b72;
            bVar14 = ((uVar5 ^ uVar4 ^ 0xebf39b72) & (uVar4 ^ 0x140c648d)) == 0;
            bVar1 = 9 < y_80;
            bVar8 = y_80 < 10 != bVar14;
            bVar9 = bVar1 != bVar14;
            bVar16 = (bVar9 && bVar1) != bVar8;
            bVar14 = !bVar9;
            bVar6 = (bVar9 && bVar1) && bVar8 || bVar16;
            bVar3 = bVar14 != bVar6;
            iVar12 = 0x52baaed5;
            if (((!bVar3 || !bVar14) ||
                (!bVar9 || ((bVar9 && bVar1) && bVar8 || bVar16)) &&
                (!bVar14 || ((!bVar9 || !bVar1) || !bVar8) && !bVar16)) &&
                (bVar3 && bVar14) ==
                (bVar9 && (((!bVar9 || !bVar1) || !bVar8) && !bVar16) || bVar14 && bVar6)) {
              iVar12 = 0xd74710a;
            }
          }
          else if (iVar18 == -0xcee4940) {
            bVar1 = !bVar2;
            bVar14 = (!bVar13 || !bVar2) && bVar13 == bVar2;
            bVar16 = bVar1 && bVar13 || !bVar13 && !bVar1;
            bVar1 = (bVar13 != !bVar13 && bVar13) != (bVar2 != bVar1 && bVar2);
            bVar14 = bVar1 != (bVar16 && bVar14 || bVar16 != bVar14);
            iVar12 = -0x3c1739a;
            if (((!bVar14 || !bVar1) || bVar14) && (bVar14 && bVar1) == !bVar14) {
              iVar12 = 0x58c8feb9;
            }
          }
        }
        if (iVar18 != -0x3c1739a) break;
        uVar5 = (0x20d21a61 - (0x20d21a62 - x_79)) * x_79;
        uVar4 = (uVar5 ^ 0xfffffffe) & uVar5;
        uVar7 = (uVar5 ^ 0xffffffff) & 0xd9146739 | uVar5 & 0x26eb98c6;
        uVar5 = (((uVar5 ^ 0xffffffff) & 0x786a24a6 | uVar5 & 0x8795db59) ^ 0x8795db59) & 0xfffffffe
        ;
        uVar5 = uVar5 & uVar4 | uVar5 ^ uVar4;
        uVar5 = (uVar5 & 0x98d43306 | ~uVar5 & 0x672bccf9) ^
                ((uVar7 ^ 0xd9146739) & 0x98d43306 | (uVar7 ^ 0x26eb98c6) & 0x672bccf9) |
                (uVar5 | uVar7 ^ 0xd9146739) ^ 0xffffffff;
        bVar16 = ((uVar5 ^ 0xffffffff) & 0xee6d2e04 | uVar5 & 0x1192d1fb) == 0x1192d1fb;
        bVar1 = !bVar16;
        bVar14 = y_80 < 10 != bVar1;
        bVar1 = (bVar14 && y_80 < 10) == ((bVar1 || y_80 < 10) != (9 < y_80 || bVar16));
        bVar14 = !bVar14;
        bVar16 = y_80 >= 10;
        iVar12 = 0x9dba27e;
        if ((!bVar1 || (bVar14 || bVar16)) == bVar1 && ((!bVar1 || (bVar14 || bVar16)) || bVar1)) {
          iVar12 = 0x58c8feb9;
        }
      }
      if (iVar18 != 0x9dba27e) break;
      iVar12 = 0x2bd08fea;
    }
  } while (iVar18 != 0xaec15b5);
  _JNIEnv::DeleteLocalRef(param_1,local_70);
  return local_68;
}

