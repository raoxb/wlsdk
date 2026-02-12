
undefined4 JNI_OnLoad(_JavaVM *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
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
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  bool bVar46;
  bool bVar47;
  bool bVar48;
  bool bVar49;
  bool bVar50;
  bool bVar51;
  bool bVar52;
  bool bVar53;
  bool bVar54;
  undefined4 uVar55;
  bool bVar56;
  bool bVar57;
  bool bVar58;
  bool bVar59;
  bool bVar60;
  bool bVar61;
  bool bVar62;
  bool bVar63;
  bool bVar64;
  bool bVar65;
  bool bVar66;
  bool bVar67;
  bool bVar68;
  bool bVar69;
  bool bVar70;
  int iVar71;
  undefined4 uVar72;
  int iVar73;
  int local_d0;
  char local_c9;
  _jclass *local_c8;
  JNINativeMethod *local_c0;
  JNINativeMethod *local_b8;
  JNINativeMethod *local_b0;
  _JNIEnv *local_a8;
  _JNIEnv *local_a0;
  JNINativeMethod aJStack_98 [24];
  undefined1 *local_80;
  undefined *puStack_78;
  code *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_a0 = (_JNIEnv *)0x0;
  uVar55 = 0xdbdd3113;
  iVar73 = 0xaedcc5;
LAB_0014bec4:
  iVar71 = iVar73;
  uVar72 = uVar55;
  uVar55 = uVar72;
  iVar73 = iVar71;
  if (iVar71 < 0xaedcc5) {
    if (iVar71 < -0x32b5a6df) {
      if (iVar71 < -0x54bc3b6b) {
        if (iVar71 < -0x6f036c3c) {
          uVar55 = 0x10006;
          iVar73 = -0x167a1b56;
          if (iVar71 != -0x757b6db7) {
            if (iVar71 == -0x74037f03) {
              uVar55 = uVar72;
              iVar73 = -0x569411a8;
            }
            else {
              uVar55 = uVar72;
              iVar73 = iVar71;
              if (iVar71 == -0x73947d84) {
                iVar73 = 0x6704451b;
              }
            }
          }
          goto LAB_0014bec4;
        }
        if (-0x582d4715 < iVar71) {
          if (iVar71 == -0x582d4714) {
            uVar1 = -((-0x77d8c1de - ~-(0x73260f5e - (0x77d8c1de - (x_83 + -0x73260f5e)))) * x_83);
            uVar1 = uVar1 & 0x8f77d0c | (uVar1 | 0x8f77d0c) ^ 0xffffffff;
            uVar2 = (uVar1 ^ 0xffffffff) & 0x3fa4f56c | uVar1 & 0xc05b0a93;
            uVar1 = uVar2 ^ 0x37538860;
            uVar2 = uVar2 ^ 0xc8ac779f;
            uVar4 = uVar2 & 0x2e85ff15 | uVar1 & 0xd17a00ea;
            uVar3 = uVar4 ^ 0x2e85ff15 | 0x7bf14241;
            uVar1 = (uVar3 & 0xfcd8f665 | ~uVar3 & 0x327099a) ^
                    (uVar2 & 0xfcd8f665 | 0x8408b424 | uVar1 & 0x3210000);
            uVar2 = (uVar1 ^ 0xffffffff) & 0x7bf14240 | uVar1 & 0x840ebdbf;
            uVar1 = (((uVar4 ^ 0x2e85ff15) & 0x6fede20b | (uVar4 ^ 0xd17a00ea) & 0x90121df4) ^
                     0x6fede20a | (uVar4 ^ 0xd17a00ea) & 1) ^ 0xffffffff;
            uVar1 = uVar2 & uVar1 | uVar2 ^ uVar1;
            uVar1 = (uVar1 ^ 0xffffffff) & 0x662db108 | uVar1 & 0x99d24ef7;
            bVar57 = ((uVar1 ^ 0xffffffff) & 0x7ebeae30 | uVar1 & 0x814151cf) == 0xe76ce0c7;
            bVar64 = 9 < y_84 != bVar57;
            bVar57 = (bVar57 && 9 < y_84) == (y_84 < 10 && !bVar57);
            bVar7 = y_84 < 10;
            bVar66 = (bVar64 && bVar7) == bVar57;
            bVar62 = 9 >= y_84;
            bVar57 = (bVar66 || (!bVar64 || !bVar7)) ==
                     ((bVar57 || bVar64 && bVar62) && ((!bVar64 || !bVar7) || !bVar57)) &&
                     ((bVar66 || (!bVar64 || !bVar7)) ||
                     (bVar57 || bVar64 && bVar62) && ((!bVar64 || !bVar7) || !bVar57));
            iVar71 = -0x32b5a6df;
            iVar73 = 0x5c7e0b4f;
            goto LAB_0014bebc;
          }
          if (iVar71 == -0x569411a8) {
            bVar66 = y_84 < 10;
            uVar1 = (-0x2a139626 - (-0x2a139625 - x_83)) * x_83;
            uVar2 = (uVar1 ^ 0xffffffff) & 0x84d660c8 | uVar1 & 0x7b299f37;
            uVar1 = (uVar1 & 0x7961f517 | 1 | ~uVar1 & 0x869e0ae8) ^
                    (uVar1 ^ 0xffffffff | 0x797df756) & 0x7961f517;
            uVar1 = (uVar1 ^ 0xffffffff) & 0x3753a756 | uVar1 & 0xc8ac58a9;
            uVar1 = ((uVar1 ^ 0x3753a756) & 0x69efd4ba | (uVar1 ^ 0xc8ac58a9) & 0x96102b45) ^
                    ((uVar2 ^ 0x84d660c8) & 0x69efd4ba | (uVar2 ^ 0x7b299f37) & 0x96102b45) |
                    (uVar1 ^ 0x3753a756 | uVar2 ^ 0x84d660c8) ^ 0xffffffff;
            bVar64 = 9 < y_84;
            bVar58 = ((uVar1 ^ 0xffffffff) & 0x81923637 | uVar1 & 0x7e6dc9c8) == 0x7e6dc9c8;
            bVar57 = !bVar58;
            bVar63 = bVar58 && bVar64 || bVar66 && bVar57;
            bVar7 = bVar64 == bVar57 && (9 < y_84 || bVar57);
            bVar62 = bVar63 != bVar7;
            bVar60 = bVar57 == (!bVar57 && bVar57);
            bVar60 = ((bVar57 != bVar58 && (bVar57 && (!bVar57 && bVar57) || !bVar60)) && !bVar64)
                     != (!bVar66 && (bVar57 == bVar58 || (!bVar57 || bVar57 < 2) && bVar60));
            bVar7 = bVar60 == (bVar63 && bVar7 || bVar62);
            bVar63 = bVar64 != bVar57;
            bVar70 = 9 >= y_84;
            bVar62 = !bVar62;
            bVar57 = ((!bVar60 ||
                      ((bVar58 && bVar64 || bVar66 && bVar57) && (!bVar63 && (!bVar70 || bVar57)) ||
                      !bVar62)) || !bVar7) &&
                     (bVar60 &&
                     (((!bVar58 || !bVar64) && (!bVar66 || !bVar57) || (bVar63 || bVar70 && !bVar57)
                      ) && bVar62)) == bVar7;
            iVar73 = 0x64137aa;
            iVar71 = 0x788db0da;
            goto LAB_0014f77c;
          }
          goto LAB_0014bec4;
        }
        if (iVar71 != -0x6f036c3c) {
          if (iVar71 == -0x641fb1df) {
            iVar73 = -0xb1fb91e;
          }
          goto LAB_0014bec4;
        }
        bVar66 = y_84 < 10;
        uVar2 = (x_83 + -1) * x_83;
        uVar1 = (uVar2 ^ 0x82efa1a6) & uVar2;
        uVar1 = uVar1 & ((uVar2 | 0x7d105e59) ^ 0xffffffff) |
                (uVar2 | 0x7d105e59) ^ uVar1 ^ 0xffffffff;
        uVar2 = uVar1 ^ 0xffffffff;
        uVar1 = uVar1 & 0x82efa1a6;
        uVar3 = uVar2 & 0x7d105e59 | uVar1;
        uVar1 = uVar2 & 0x7d105e58 | uVar1;
        uVar2 = ((uVar3 ^ 0xffffffff) & 0x1aa9a67 | uVar3 & 0xfe556598) ^ 0xfe556599;
        uVar2 = uVar1 & uVar2 | uVar1 ^ uVar2;
        uVar1 = uVar2 & (uVar2 ^ 0xffffffff);
        uVar1 = (uVar2 & 0xd2813d6d | ~uVar2 & 0x2d7ec292) ^
                ((uVar1 ^ 0xffffffff) & 0xd2813d6d | uVar1 & 0x2d7ec292) |
                (uVar2 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        bVar62 = (uVar1 & 0xe4f905c7 | ~uVar1 & 0x1b06fa38) == 0x1b06fa38;
        bVar57 = !bVar62;
        bVar64 = (bVar57 || bVar66) == (9 < y_84 || bVar62);
        bVar7 = ((!bVar62 || y_84 < 10) && (!bVar66 || !bVar57)) !=
                (bVar66 != bVar62 || y_84 < 10 && !bVar57);
        bVar60 = bVar62;
        bVar63 = y_84 >= 10;
        bVar70 = bVar66;
        bVar58 = bVar57;
        bVar62 = bVar66 == bVar62;
        bVar61 = y_84 >= 10;
        bVar69 = bVar57;
        bVar9 = !bVar60;
        bVar59 = !bVar63;
        bVar10 = !bVar70;
        bVar11 = !bVar58;
        bVar8 = !bVar62;
        bVar12 = !bVar61;
        bVar67 = !bVar69;
        bVar57 = !bVar7 && ((bVar9 || bVar59) && (bVar10 || bVar11) || (bVar8 || bVar12 && bVar67));
        bVar57 = bVar57 == (bVar57 &&
                           (bVar7 || (bVar60 && bVar63 || bVar70 && bVar58) &&
                                     (bVar62 && (bVar61 || bVar69))));
        bVar66 = bVar64 != (bVar57 &&
                           (bVar7 || ((bVar60 && bVar63 || bVar70 && bVar58) &&
                                      (bVar62 && (bVar61 || bVar69)) ||
                                     ((!bVar9 && !bVar59 || !bVar10 && !bVar11) &&
                                      (!bVar8 && (!bVar12 || !bVar67)) ||
                                     ((!bVar60 || !bVar63) && (!bVar70 || !bVar58) ||
                                     (!bVar62 || !bVar61 && !bVar69))))));
        bVar14 = bVar9;
        bVar15 = bVar59;
        bVar16 = bVar10;
        bVar17 = bVar11;
        bVar56 = bVar8;
        bVar18 = bVar12;
        bVar19 = bVar67;
        bVar20 = bVar60;
        bVar65 = bVar63;
        bVar21 = bVar70;
        bVar22 = bVar58;
        bVar13 = bVar62;
        bVar23 = bVar61;
        bVar24 = bVar69;
        bVar57 = (((!bVar57 ||
                   (!bVar7 &&
                   ((!bVar60 || !bVar63) && (!bVar70 || !bVar58) || (!bVar62 || !bVar61 && !bVar69))
                   ) && ((!bVar7 &&
                         ((bVar14 || bVar15) && (bVar16 || bVar17) || (bVar56 || bVar18 && bVar19)))
                        && (bVar7 || (bVar20 && bVar65 || bVar21 && bVar22) &&
                                     (bVar13 && (bVar23 || bVar24))))) || bVar64) &&
                 (!bVar64 ||
                 bVar57 && (bVar7 || ((bVar60 && bVar63 || bVar70 && bVar58) &&
                                      (bVar62 && (bVar61 || bVar69)) ||
                                     ((!bVar9 && !bVar59 || !bVar10 && !bVar11) &&
                                      (!bVar8 && (!bVar12 || !bVar67)) ||
                                     ((!bVar60 || !bVar63) && (!bVar70 || !bVar58) ||
                                     (!bVar62 || !bVar61 && !bVar69))))))) ==
                 (bVar66 ||
                 bVar64 && (bVar57 &&
                           (bVar7 || ((bVar60 && bVar63 || bVar70 && bVar58) &&
                                      (bVar62 && (bVar61 || bVar69)) ||
                                     ((!bVar9 && !bVar59 || !bVar10 && !bVar11) &&
                                      (!bVar8 && (!bVar12 || !bVar67)) ||
                                     ((!bVar60 || !bVar63) && (!bVar70 || !bVar58) ||
                                     (!bVar62 || !bVar61 && !bVar69))))))) &&
                 (((!bVar57 ||
                   !bVar7 && (((!bVar60 || !bVar63) && (!bVar70 || !bVar58) ||
                              (!bVar62 || !bVar61 && !bVar69)) &&
                             (((bVar14 || bVar15) && (bVar16 || bVar17) ||
                              (bVar56 || bVar18 && bVar19)) &&
                             ((bVar20 && bVar65 || bVar21 && bVar22) &&
                             (bVar13 && (bVar23 || bVar24)))))) || bVar64) &&
                  (!bVar64 ||
                  bVar57 && (bVar7 || ((bVar60 && bVar63 || bVar70 && bVar58) &&
                                       (bVar62 && (bVar61 || bVar69)) ||
                                      ((!bVar9 && !bVar59 || !bVar10 && !bVar11) &&
                                       (!bVar8 && (!bVar12 || !bVar67)) ||
                                      ((!bVar60 || !bVar63) && (!bVar70 || !bVar58) ||
                                      (!bVar62 || !bVar61 && !bVar69)))))) ||
                 (bVar66 ||
                 bVar64 && (bVar57 &&
                           (bVar7 || ((bVar60 && bVar63 || bVar70 && bVar58) &&
                                      (bVar62 && (bVar61 || bVar69)) ||
                                     ((!bVar9 && !bVar59 || !bVar10 && !bVar11) &&
                                      (!bVar8 && (!bVar12 || !bVar67)) ||
                                     ((!bVar60 || !bVar63) && (!bVar70 || !bVar58) ||
                                     (!bVar62 || !bVar61 && !bVar69))))))));
        iVar73 = 0x40668bc6;
        iVar71 = -0x260794a3;
        goto LAB_0014f77c;
      }
      if (iVar71 < -0x4126c1fb) {
        iVar73 = -0x3affd21b;
        if (iVar71 != -0x54bc3b6b) {
          if (iVar71 == -0x4f28f228) {
            iVar73 = -0x641fb1df;
          }
          else {
            iVar73 = iVar71;
            if (iVar71 == -0x4e01322e) {
              _JNIEnv::RegisterNatives(local_a8,local_c8,local_b8,2);
              iVar73 = 0x592ed128;
            }
          }
        }
        goto LAB_0014bec4;
      }
      if (iVar71 < -0x3affd21b) {
        if (iVar71 == -0x4126c1fb) {
          bVar57 = 9 < y_84;
          bVar64 = bVar57 != y_84 < 10;
          bVar7 = !bVar64;
          bVar70 = y_84 < 10;
          bVar66 = (bVar7 || bVar70) == ((bVar7 || bVar70) && (bVar64 && bVar57));
          uVar2 = (0x5c974cd4 - (1 - (-0x6b55065 - (0x55e1fc6f - x_83)))) * x_83;
          uVar3 = uVar2 ^ 0x2563599d | 0x2563599d;
          uVar1 = (uVar2 ^ 0xda9ca662) & uVar2;
          uVar1 = (uVar3 & 0x258e339c | (uVar2 ^ 0xda9ca662) & 0xda108462) ^
                  ((uVar1 ^ 0xffffffff) & 0x258e339c | uVar1 & 0xda71cc63) |
                  (uVar3 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
          uVar4 = (uVar1 ^ 0xffffffff) & 0xd64d6d1c | uVar1 & 0x29b292e3;
          uVar1 = (uVar4 ^ 0xf32e3480) & (uVar4 ^ 0xf32e3481);
          uVar2 = (uVar4 ^ 0xf32e3481) & 1;
          uVar3 = (uVar4 ^ 0xcd1cb7e) & 0xfffffffe | uVar2;
          uVar1 = ((uVar1 ^ 0xffffffff) & 0xc0f57b6c | uVar1 & 0x3f0a8493) ^
                  ((uVar3 ^ 0xffffffff) & 0xc0f57b6c | (uVar4 ^ 0xcd1cb7e) & 0x3f0a8492 | uVar2) |
                  (~uVar1 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
          uVar1 = (uVar1 & 0x445b81ec ^ 0xffffffff) & 0x445b81ec | (uVar1 ^ 0xffffffff) & 0xbba47e13
          ;
          bVar58 = (uVar1 & 0xdf6fb45d | ~uVar1 & 0x20904ba2) == 0x20904ba2;
          bVar62 = y_84 < 10 != bVar58;
          bVar60 = bVar57 != bVar58;
          bVar63 = (bVar60 && bVar57) != bVar62;
          bVar57 = (!bVar58 ||
                   ((bVar7 || bVar70) && ((bVar7 || bVar70) && (bVar64 && bVar57)) || !bVar66)) &&
                   (bVar66 || bVar58);
          bVar7 = bVar63 || (bVar60 && 9 < y_84) && bVar62;
          bVar64 = bVar57 == bVar7;
          bVar57 = (bVar57 || bVar7) == bVar64 &&
                   (((!bVar58 || !bVar66) && (bVar66 || bVar58) ||
                    (bVar63 || (bVar60 && 9 < y_84) && bVar62)) || bVar64);
          iVar71 = 0x706d66b6;
          iVar73 = -0x6f036c3c;
          goto LAB_0014bebc;
        }
        if (iVar71 != -0x3c38889a) goto LAB_0014bec4;
        local_c9 = local_d0 != 0;
        uVar2 = -(-0x4f5ccdfb - (-0x7ae45a23 - (-0x2b878c27 - x_83))) * x_83;
        uVar1 = uVar2 & (uVar2 ^ 0xffffffff);
        uVar2 = ((uVar2 ^ 0xffffffff) & 0xb5510299 | uVar2 & 0x4aaefd66) ^ 0x4aaefd66;
        uVar3 = uVar2 & uVar1 | uVar2 ^ uVar1;
        uVar2 = uVar3 | 0xbc04b3eb;
        uVar1 = (uVar3 ^ 0x43fb4c14) & uVar3;
        uVar4 = ~uVar3 & 1 | uVar3 ^ 0xfffffffe;
        uVar1 = (uVar2 & 0x84e8a659 | ~uVar2 & 0x7b1759a6) ^
                ((uVar1 ^ 0xffffffff) & 0x84e8a659 | uVar1 & 0x7b1759a6) |
                (uVar2 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar1 = (uVar1 ^ 0xffffffff) & 0xbc04b3ea | uVar1 & 0x43fb4c15;
        uVar1 = ((uVar1 ^ 0xffffffff) & 0xba54331c | uVar1 & 0x45abcce3) ^
                ((uVar3 ^ 0xfffffffe) & 0xba54331c | ~uVar4 & 0x45abcce3) |
                (uVar4 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar2 = (uVar1 ^ 0xffffffff) & 0xd25f8018 | uVar1 & 0x2da07fe7;
        uVar1 = ((uVar2 ^ 0xf60651d9 | 0x2459d1c1) & 0x881e78a8 | (uVar2 ^ 0x9f9ae26) & 0x53a00616)
                ^ ((uVar1 ^ 0xffffffff) & 0x881e78a8 | 0x88062828 | uVar1 & 0x24418141);
        bVar63 = ((uVar1 ^ 0xffffffff) & 0x770dfa73 | uVar1 & 0x88f2058c) == 0x53542bb2;
        bVar57 = y_84 < 10;
        bVar62 = bVar57 != bVar63;
        bVar64 = bVar62 == (bVar57 && bVar63 || bVar62);
        bVar57 = !bVar57;
        bVar63 = !bVar63;
        bVar60 = !bVar62;
        bVar7 = bVar64 || bVar62 && ((bVar57 || bVar63) && bVar60);
        bVar70 = !bVar64;
        bVar58 = !bVar62;
        bVar69 = !bVar57;
        bVar8 = !bVar63;
        bVar61 = !bVar60;
        bVar66 = bVar70 && (bVar58 || (bVar69 && bVar8 || bVar61));
        bVar7 = bVar7 == (bVar7 && bVar66);
        bVar66 = bVar62 != bVar66;
        bVar57 = (((!bVar70 ||
                   (!bVar62 || (!bVar57 && !bVar63 || (!bVar60 || (!bVar60 || !bVar61))))) && bVar7
                  || !bVar62) &&
                 (bVar62 ||
                 ((bVar64 || bVar62 && ((bVar57 || bVar63) && bVar60)) &&
                  ((bVar64 || bVar62 && ((bVar57 || bVar63) && bVar60)) &&
                  (bVar70 && (bVar58 || (bVar69 && bVar8 || bVar61)))) || !bVar7))) ==
                 (bVar66 || !bVar62 && (!bVar70 || !bVar58 && ((!bVar69 || !bVar8) && !bVar61))) &&
                 (((!bVar70 ||
                   (!bVar62 || (!bVar60 || (!bVar69 || (!bVar63 || (!bVar63 || !bVar8)))))) && bVar7
                  || !bVar62) &&
                  (bVar62 ||
                  ((bVar64 || bVar62 && ((bVar57 || bVar63) && bVar60)) &&
                   (bVar70 && (bVar62 && ((bVar57 || bVar63) && (bVar60 && bVar61)))) || !bVar7)) ||
                 (bVar66 || !bVar62 && (!bVar70 || !bVar58 && ((!bVar69 || !bVar8) && !bVar61))));
        iVar71 = 0x14bec75a;
        iVar73 = -0x1b4e1d55;
      }
      else {
        if (iVar71 != -0x3affd21b) {
          if (iVar71 == -0x38579f7c) {
            uVar2 = (~-(x_83 + -0x747ddeb2) + 0x747ddeb2U) * x_83;
            uVar3 = (uVar2 ^ 0xffffffff) & 0x91c570f7 | uVar2 & 0x6e3a8f08;
            uVar1 = (uVar2 ^ 0x80de8457) & uVar2;
            uVar2 = ((uVar2 ^ 0xffffffff) & 0x31989e9e | uVar2 & 0xce676161) ^ 0x31989e9e |
                    0x7f217ba8;
            uVar1 = (uVar2 & 0xe10b2427 | ~uVar2 & 0x1ef4dbd8) ^
                    ((uVar1 ^ 0xffffffff) & 0xe10b2427 | uVar1 & 0x1ef4dbd8) |
                    (uVar2 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
            uVar2 = (uVar1 ^ 0xffffffff) & 0x85b36c95 | uVar1 & 0x7a4c936a;
            uVar1 = uVar2 ^ 0x56de8c3;
            bVar58 = (uVar1 | ((uVar3 ^ 0x6e3a8f08) & uVar1 |
                              (uVar2 ^ 0xfa92173c) & (uVar3 ^ 0x91c570f7)) ^ 0xffffffff) ==
                     0xffffffff;
            bVar62 = y_84 < 10 != bVar58;
            bVar60 = 9 < y_84 != !bVar58;
            bVar70 = y_84 >= 10;
            bVar58 = !bVar58;
            bVar63 = !bVar62;
            bVar57 = (bVar70 || bVar58) && bVar63;
            bVar64 = bVar60 != bVar57;
            bVar69 = !bVar60;
            bVar9 = !bVar70;
            bVar59 = !bVar58;
            bVar8 = !bVar63;
            bVar61 = !bVar64;
            bVar66 = (bVar69 || (bVar9 && bVar59 || bVar8)) && bVar61;
            bVar57 = bVar66 && (bVar60 && bVar57 || bVar64);
            bVar7 = bVar66 != bVar57;
            bVar57 = bVar62 != (bVar66 && bVar57 || bVar7);
            bVar57 = ((!bVar62 ||
                      (!bVar61 ||
                      (!bVar60 || (!bVar70 && !bVar58 || (!bVar8 || (!bVar8 || !bVar63))))) &&
                      !bVar7) || !bVar57) &&
                     (bVar62 &&
                     (((bVar69 || (bVar9 && bVar59 || bVar8)) && bVar61) &&
                      (((bVar69 || (bVar9 && bVar59 || bVar8)) && bVar61) &&
                      (bVar60 && ((bVar70 || bVar58) && bVar63) || bVar64)) || bVar7)) == bVar57;
            iVar73 = -0x582d4714;
            iVar71 = -0x32b5a6df;
            goto LAB_0014f77c;
          }
          goto LAB_0014bec4;
        }
        bVar66 = y_84 < 10;
        uVar2 = -(-0x72de9617 - (0xb8ebfab - (0xb8ebfac - (x_83 + -0x72de9617)))) * x_83;
        uVar1 = (uVar2 ^ 0x969200f1) & uVar2;
        uVar1 = uVar1 & ((uVar2 | 0x696dff0e) ^ 0xffffffff) |
                (uVar2 | 0x696dff0e) ^ uVar1 ^ 0xffffffff;
        uVar3 = (uVar1 ^ 0xffffffff) & 0x696dff0e | uVar1 & 0x969200f1;
        uVar1 = (uVar3 ^ 0x2ad7d7dc) & uVar3;
        uVar4 = (uVar3 ^ 0xffffffff) & 1 | uVar3 ^ 0xfffffffe;
        uVar2 = (~uVar3 ^ 0xd5282823) & (uVar3 ^ 0xffffffff);
        uVar1 = ((uVar2 ^ 0xffffffff) & 0x599ffa91 | uVar2 & 0xa660056e) ^
                ((uVar1 ^ 0xffffffff) & 0x599ffa91 | uVar1 & 0xa660056e) |
                (~uVar2 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar2 = (uVar1 ^ 0xffffffff) & 0x77529b05 | uVar1 & 0x88ad64fa;
        uVar1 = uVar2 ^ 0x5d854cd8;
        uVar2 = (uVar1 & 0xd57afb1c | (uVar2 ^ 0x22000023) & 0x2a8504e3) ^
                ((uVar3 ^ 0xfffffffe) & 0xd57afb1c | ~uVar4 & 0x2a8504e3) |
                (uVar1 | uVar4) ^ 0xffffffff;
        uVar1 = (uVar2 ^ 0xef073660) & uVar2;
        uVar3 = (uVar2 ^ 0xffffffff) & 0x507993cb | uVar2 & 0xaf866c34;
        uVar2 = uVar3 ^ 0x40815a54 | 0x10f8c99f;
        uVar1 = (uVar2 & 0xe145ec81 | (uVar3 ^ 0xbf7ea5ab) & 0xe021260) ^
                ((uVar1 ^ 0xffffffff) & 0xe145ec81 | uVar1 & 0x1eba137e) |
                (uVar2 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar1 = (uVar1 ^ 0xffffffff) & 0x61a83b4 | uVar1 & 0xf9e57c4b;
        uVar1 = (uVar1 ^ 0x10a2402a) & 0x31a7507e | (uVar1 ^ 0xc818a580) & 0xce58af81;
        bVar64 = 9 < y_84;
        bVar69 = ((uVar1 ^ 0xce58af81) & 0x7cc3a527 | (uVar1 ^ 0x31a7507e) & 0x833c5ad8) ==
                 0x833c5ad8;
        bVar57 = !bVar69;
        bVar70 = bVar66 != bVar69;
        bVar60 = bVar57 && bVar66 || bVar64 && bVar69;
        bVar58 = !bVar66;
        bVar61 = !bVar69;
        bVar7 = (bVar58 && bVar61) != bVar70;
        bVar63 = (bVar58 && bVar61) && bVar70 || bVar7;
        bVar62 = bVar60 != bVar63;
        bVar57 = ((!bVar62 || (!bVar57 || !bVar66) && (!bVar64 || !bVar69)) ||
                 ((bVar57 && bVar66 || bVar64 && bVar69) || ((bVar58 && bVar61) && bVar70 || bVar7))
                 && ((!bVar57 || !bVar66) && (!bVar64 || !bVar69) ||
                    ((!bVar58 || !bVar61) || !bVar70) && !bVar7)) &&
                 (bVar62 && bVar60) ==
                 (((!bVar57 || !bVar66) && (!bVar64 || !bVar69)) &&
                  (((!bVar58 || !bVar61) || !bVar70) && !bVar7) || bVar60 && bVar63);
        iVar71 = -0x54bc3b6b;
        iVar73 = -0x4f28f228;
      }
    }
    else if (iVar71 < -0x1b4e1d55) {
      if (iVar71 < -0x260794a3) {
        iVar73 = -0x582d4714;
        if (iVar71 == -0x32b5a6df) goto LAB_0014bec4;
        if (iVar71 == -0x2e9ac5e3) {
          _JNIEnv::FindClass(local_a0,&DAT_00222130);
          iVar73 = -0x239b7fb0;
          goto LAB_0014bec4;
        }
        iVar73 = iVar71;
        if (iVar71 != -0x284ae28d) goto LAB_0014bec4;
        uVar2 = -(1 - (-0x2fffcee6 - (-0x2fffcee6 - x_83))) * x_83;
        uVar1 = (uVar2 & 0xa1e444cd | 1 | ~uVar2 & 0x5e1bbb32) ^
                ((uVar2 ^ 0xffffffff) & 0xa1e444cd | 0xa1e444cc);
        uVar2 = ~uVar2 & (uVar1 ^ 0xffffffff) | uVar1 & uVar2;
        bVar66 = y_84 < 10;
        bVar59 = ((uVar1 ^ uVar2 ^ 0xffffffff) & uVar2) == 0;
        bVar57 = !bVar59;
        bVar64 = 9 < y_84;
        bVar60 = bVar57 && bVar64 || bVar66 && bVar59;
        bVar7 = bVar60 != bVar64;
        bVar62 = (!bVar57 && !bVar66) != (y_84 < 10 && !bVar59);
        bVar63 = !bVar7;
        bVar70 = !bVar59;
        bVar60 = (bVar7 && bVar60) == bVar62;
        bVar9 = (!bVar59 || !bVar70) != bVar70;
        bVar58 = bVar59;
        bVar61 = !bVar57;
        bVar69 = !bVar64;
        bVar8 = bVar70;
        bVar70 = !bVar70;
        bVar57 = ((!bVar62 ||
                  (bVar7 && (bVar57 && bVar64 || bVar66 && bVar9) ||
                  ((bVar7 && (bVar57 && bVar64 || bVar66 && bVar58)) &&
                  (bVar63 || (bVar61 || bVar69) && (!bVar66 || bVar8))) &&
                  (!bVar63 && (bVar57 && bVar64 || bVar66 && bVar70)))) &&
                  ((!bVar7 ||
                   ((!bVar57 || !bVar64) && (!bVar66 || !bVar9)) &&
                   (!bVar61 && !bVar69 || (!bVar66 || ((!bVar58 || !bVar8) || !bVar70)))) || bVar62)
                 || (!bVar60 || (!bVar7 || (!bVar57 || !bVar64) && (!bVar66 || !bVar59)) && !bVar62)
                 ) && (bVar62 && (!bVar7 ||
                                 ((!bVar57 || !bVar64) && (!bVar66 || !bVar9)) &&
                                 (!bVar61 && !bVar69 ||
                                 (!bVar66 || ((!bVar58 || !bVar8) || !bVar70)))) ||
                      (bVar7 && (bVar57 && bVar64 || bVar66 && bVar9) ||
                      ((bVar7 && (bVar57 && bVar64 || bVar66 && bVar58)) &&
                      (bVar63 || (bVar61 || bVar69) && (!bVar66 || bVar8))) &&
                      (!bVar63 && (bVar57 && bVar64 || bVar66 && bVar70))) && !bVar62) ==
                      (bVar60 && (bVar7 && (bVar57 && bVar64 || bVar66 && bVar59) || bVar62));
        iVar71 = 0x717f5d9a;
        iVar73 = 0x7219d022;
      }
      else {
        if (iVar71 < -0x239b7fb0) {
          if (iVar71 == -0x260794a3) {
            _JNIEnv::RegisterNatives(local_a8,local_c8,local_b8,2);
            iVar73 = 0x40668bc6;
          }
          else if (iVar71 == -0x251b33e0) {
            iVar73 = 0xd6f3036;
          }
          goto LAB_0014bec4;
        }
        if (iVar71 != -0x239b7fb0) {
          if (iVar71 == -0x1ea283ca) {
            uVar2 = (0x605ee72e - (-0x69bd3621 - (x_83 + 0x35e3e2b0))) * x_83;
            uVar1 = (uVar2 ^ 0xe09e54c1) & uVar2;
            uVar2 = ((uVar2 ^ 0xffffffff) & 0xd4d87a32 | uVar2 & 0x2b2785cd) ^ 0xd4d87a32 |
                    0x1f61ab3e;
            uVar1 = uVar1 & (uVar2 ^ 0xffffffff) | uVar2 ^ uVar1 ^ 0xffffffff;
            uVar4 = (uVar1 ^ 0xffffffff) & 0x1f61ab3e | uVar1 & 0xe09e54c1;
            uVar2 = (uVar4 ^ 0xffffffff) & 0xf92cacd0 | uVar4 & 0x6d3532f;
            uVar3 = uVar2 ^ 0xf92cacd0 | 0x715559c6;
            uVar1 = (uVar2 ^ 0x6d3532f) & 1;
            uVar2 = ((uVar2 ^ 0xf92cacd0) & 0xefd15219 | (uVar2 ^ 0x6d3532f) & 0x102eade6) ^
                    0xefd15218;
            uVar5 = uVar2 | uVar1;
            uVar3 = (uVar3 & 0xb31d145a | ~uVar3 & 0x4ce2eba5) ^
                    ((uVar4 ^ 0xffffffff) & 0xb31d145a | 0x82080418 | uVar4 & 0x40404984);
            uVar3 = (uVar3 ^ 0xffffffff) & 0x715559c7 | uVar3 & 0x8eaaa638;
            uVar2 = ((uVar3 ^ 0xffffffff) & 0xbb41a51d | uVar3 & 0x44be5ae2) ^
                    (uVar2 & 0xbb41a51d | uVar1 | ~uVar5 & 0x44be5ae2) |
                    (uVar5 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
            uVar1 = uVar2 & (uVar2 ^ 0xffffffff);
            uVar2 = (uVar2 ^ 0xffffffff) & 0x193198c4 | uVar2 & 0xe6ce673b;
            uVar1 = ((uVar2 ^ 0x193198c4) & 0xa9b14591 | (uVar2 ^ 0xe6ce673b) & 0x564eba6e) ^
                    ((uVar1 ^ 0xffffffff) & 0xa9b14591 | uVar1 & 0x564eba6e) |
                    (uVar2 ^ 0x193198c4 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
            uVar1 = uVar1 & 0x25e0499f | ~uVar1 & 0xda1fb660;
            bVar57 = ((uVar1 ^ 0xda1fb660) & 0xc47c0f8b | (uVar1 ^ 0x25e0499f) & 0x3b83f074) ==
                     0x3b83f074;
            bVar64 = y_84 < 10 != bVar57;
            bVar7 = 9 < y_84 == bVar57;
            bVar57 = bVar64 && !bVar64;
            bVar66 = (bVar7 || 9 < y_84) == !bVar64;
            bVar7 = !bVar7;
            bVar57 = (bVar7 && y_84 < 10) != (bVar57 && bVar64 || bVar57 != bVar64);
            bVar57 = bVar57 == (bVar66 && (bVar7 && y_84 < 10 || bVar64)) &&
                     ((!bVar66 || (!bVar7 || 9 < y_84) && !bVar64) || !bVar57);
            iVar73 = 0x592ed128;
            iVar71 = -0x4e01322e;
            goto LAB_0014f77c;
          }
          goto LAB_0014bec4;
        }
        local_c8 = (_jclass *)_JNIEnv::FindClass(local_a0,&DAT_00222130);
        uVar1 = (x_83 + -1) * x_83;
        bVar57 = 9 < y_84;
        uVar2 = (uVar1 ^ 0xffffffff) & 0xffa069d6 | uVar1 & 0x5f9629;
        uVar1 = ((uVar2 ^ 0xb3892255 | 0x4c294b83) & 0x5a093886 | (uVar2 ^ 0x4c76ddaa) & 0xa1d68478)
                ^ ((uVar1 ^ 0xffffffff) & 0x5a093886 | 0x12003004 | uVar1 & 0x4204301);
        uVar1 = (uVar1 ^ 0xffffffff) & 0x24ffb144 | uVar1 & 0xdb004ebb;
        uVar4 = (uVar1 ^ 0x1090400) & 0x19fb605 | (uVar1 ^ 0x68d6fac7) & 0xfe6049fa;
        uVar3 = uVar4 ^ 0xfe6049fa;
        uVar1 = (uVar1 ^ 0xac96e3cf) & (uVar1 ^ 0x68d6fac7);
        uVar2 = uVar3 & (uVar4 ^ 0xc5dfaf0d);
        uVar4 = ((uVar4 ^ 0x19fb605) & 0x49fb0898 | uVar3 & 0xb604f767) ^ 0x49fb0899;
        uVar1 = uVar2 & uVar1 | uVar2 ^ uVar1;
        uVar2 = ((uVar4 | uVar3 & 1) ^ 0xffffffff) & 0x739c2b95 | uVar4 & 0x8c63d46a;
        uVar1 = (uVar1 ^ 0xffffffff) & 0x3bbfe6f6 | uVar1 & 0xc4401909;
        uVar1 = ((uVar1 ^ 0xffffffff) & 0x76fa50 | uVar1 & 0xff8905af) ^
                ((uVar2 ^ 0x739c2b95) & 0x76fa50 | (uVar2 ^ 0x8c63d46a) & 0xff8905af) |
                (~uVar1 | uVar2 ^ 0x739c2b95) ^ 0xffffffff;
        uVar1 = uVar1 & 0x825dca81 | ~uVar1 & 0x7da2357e;
        bVar66 = 9 < y_84;
        bVar58 = ((uVar1 ^ 0x825dca81) & 0xebd43e7a | (uVar1 ^ 0x7da2357e) & 0x142bc185) !=
                 0x142bc185;
        bVar7 = bVar66 == bVar58;
        bVar62 = !bVar66;
        bVar60 = !bVar58;
        bVar64 = ((bVar62 || bVar60) && bVar7) == ((bVar58 || !bVar66) && (bVar57 || !bVar58));
        bVar63 = bVar66;
        bVar70 = bVar58;
        local_c0 = aJStack_98;
        bVar57 = (bVar64 || (!bVar62 && !bVar60 || !bVar7)) ==
                 (((bVar58 || !bVar66) && (bVar57 || !bVar58) || (!bVar66 || !bVar58) && bVar7) &&
                 ((!bVar62 && !bVar60 || !bVar7) || (!bVar58 && bVar63 || !bVar57 && bVar70))) &&
                 ((bVar64 || (!bVar62 && !bVar60 || !bVar7)) ||
                 ((bVar58 || !bVar66) && (bVar57 || !bVar58) || (!bVar66 || !bVar58) && bVar7) &&
                 ((!bVar62 && !bVar60 || !bVar7) || (!bVar58 && bVar63 || !bVar57 && bVar70)));
        iVar71 = -0x2e9ac5e3;
        iVar73 = -0x74037f03;
      }
    }
    else {
      if (iVar71 < -0x150eac6d) {
        if (iVar71 == -0x167a1b56) {
          lVar6 = tpidr_el0;
          if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return uVar72;
        }
        if (iVar71 == -0x1b4e1d55) {
          iVar71 = 0x2ccf774e;
          bVar57 = local_c9 == '\0';
          iVar73 = 0x274ffec5;
          goto LAB_0014f77c;
        }
        if (iVar71 == -0x18028afe) {
          _JavaVM::GetEnv(param_1,&local_a0,0x10006);
          iVar73 = 0x42a21a6c;
        }
        goto LAB_0014bec4;
      }
      if (iVar71 < -0xb1fb91e) {
        iVar73 = 0x7dd8243a;
        if ((iVar71 != -0x150eac6d) && (iVar73 = iVar71, iVar71 == -0x11353274)) {
          iVar73 = 0x4a8ec116;
        }
        goto LAB_0014bec4;
      }
      if (iVar71 == -0xb1fb91e) {
        uVar1 = (x_83 + -1) * x_83;
        uVar2 = uVar1 | 0x8aa1a581;
        uVar1 = (uVar1 ^ 0x755e5a7e) & uVar1;
        uVar1 = (uVar2 & 0x5a76bd2d | ~uVar2 & 0xa58942d2) ^
                ((uVar1 ^ 0xffffffff) & 0x5a76bd2d | uVar1 & 0xa58942d2) |
                (uVar2 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar3 = (uVar1 ^ 0xffffffff) & 0x35f30af | uVar1 & 0xfca0cf50;
        uVar2 = uVar3 ^ 0x76016ad1;
        uVar1 = uVar2 & (uVar3 ^ 0xc299d563);
        uVar3 = (uVar3 ^ 0x83a1124) & 0x1c3a19b4 | uVar2 & 0xe3c5e64b;
        uVar4 = uVar2 | 0x4b67404d;
        uVar2 = (uVar3 ^ 0xe3c5e64a) & 0x20de62a8 | (uVar3 ^ 0x1c3a19b5) & 0xdf219d57 | uVar2 & 1;
        uVar1 = ((uVar1 ^ 0xffffffff) & 0xbcd70eee | uVar1 & 0x4328f111) ^
                (uVar4 & 0xbcd70eee | ~uVar4 & 0x4328f111) |
                (uVar4 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar3 = (uVar1 ^ 0xffffffff) & 0x6c51f99c | uVar1 & 0x93ae0663;
        uVar1 = uVar3 ^ 0x2736b9d0;
        uVar1 = (uVar1 & 0x7d31cf4a | (uVar3 ^ 0x80c80025) & 0x82ce30b5) ^
                ((uVar2 ^ 0x20de62a8) & 0x7d31cf4a | (uVar2 ^ 0xdf219d57) & 0x82ce30b5) |
                (uVar1 | uVar2 ^ 0x20de62a8) ^ 0xffffffff;
        uVar3 = (uVar1 ^ 0xffffffff) & 0x5a114c70 | uVar1 & 0xa5eeb38f;
        uVar1 = (uVar1 ^ 0x8742b30d) & uVar1;
        uVar2 = uVar3 ^ 0x22ac0082 | 0x78bd4cf2;
        uVar1 = (uVar2 & 0x4316702b | (uVar3 ^ 0xdd53ff7d) & 0x84408304) ^
                ((uVar1 ^ 0xffffffff) & 0x4316702b | uVar1 & 0xbce98fd4) |
                (uVar2 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar2 = (uVar1 ^ 0xffffffff) & 0xd7843469 | uVar1 & 0x287bcb96;
        uVar1 = uVar2 ^ 0x50c68764;
        uVar2 = (uVar1 & 0x4b342517 | (uVar2 ^ 0xa4095888) & 0xb4cbdae8) ^ 0x4b342517;
        bVar66 = 9 < y_84;
        bVar60 = ((uVar2 ^ uVar1) & uVar2) == 0;
        bVar57 = !bVar60;
        bVar7 = bVar66 != bVar57;
        bVar62 = !bVar57 != y_84 < 10;
        bVar64 = (bVar66 == bVar60 || y_84 < 10) != ((!bVar57 || 9 < y_84) && (!bVar66 || !bVar60));
        bVar58 = bVar66 != bVar60;
        bVar61 = bVar57;
        bVar69 = 9 >= y_84;
        bVar8 = bVar66;
        bVar9 = bVar60;
        bVar59 = !bVar64;
        bVar10 = !bVar58;
        bVar11 = !bVar61;
        bVar12 = !bVar69;
        bVar67 = !bVar8;
        bVar56 = !bVar9;
        bVar66 = bVar59 && ((bVar10 || y_84 < 10) || (bVar11 || bVar12) && (bVar67 || bVar56));
        bVar66 = bVar66 != (bVar66 &&
                           (bVar64 || (bVar58 && 9 < y_84) && (bVar61 && bVar69 || bVar8 && bVar9)))
        ;
        bVar57 = bVar57;
        bVar13 = !bVar64;
        bVar14 = !bVar58;
        bVar15 = !bVar61;
        bVar16 = !bVar69;
        bVar17 = !bVar8;
        bVar18 = !bVar9;
        bVar60 = !bVar7;
        bVar63 = !bVar62;
        bVar70 = !bVar57;
        bVar19 = !bVar66;
        bVar20 = !bVar13;
        bVar65 = !bVar15;
        bVar21 = !bVar16;
        bVar22 = !bVar18;
        bVar24 = !bVar56;
        bVar23 = !bVar58;
        bVar25 = !bVar8;
        bVar26 = !bVar9;
        bVar57 = (((bVar60 || bVar63 && (bVar70 || y_84 < 10)) ||
                  bVar19 && (bVar20 ||
                            ((bVar23 || y_84 < 10) ||
                            (bVar65 && bVar21 || (bVar25 || (bVar22 || (bVar24 || bVar26))))))) ||
                 (!bVar66 &&
                  (!bVar13 ||
                  ((!bVar58 || y_84 < 10) ||
                  (!bVar15 && !bVar16 || (!bVar8 || (!bVar18 || (!bVar56 || !bVar9)))))) ||
                 !bVar60 && (!bVar63 || !bVar70 && 9 < y_84)) &&
                 ((!bVar7 || !bVar62 && (!bVar57 || y_84 < 10)) ||
                 (!bVar19 ||
                 (!bVar20 && ((bVar14 || y_84 < 10) || (!bVar65 || !bVar21) && (bVar17 || !bVar22)))
                 && ((bVar59 && ((bVar10 || y_84 < 10) || (bVar11 || bVar12) && (bVar67 || !bVar24))
                     ) && (bVar64 ||
                          (!bVar23 && 9 < y_84) && (bVar61 && bVar69 || !bVar25 && !bVar26)))))) &&
                 ((!bVar60 && (!bVar63 || !bVar70 && 9 < y_84)) &&
                 (!bVar19 ||
                 (!bVar20 && ((bVar14 || y_84 < 10) || (!bVar65 || !bVar21) && (bVar17 || !bVar22)))
                 && ((bVar59 && ((bVar10 || y_84 < 10) || (bVar11 || bVar12) && (bVar67 || !bVar24))
                     ) && (bVar64 ||
                          (!bVar23 && 9 < y_84) && (bVar61 && bVar69 || !bVar25 && !bVar26))))) ==
                 ((bVar66 ||
                  (bVar13 && ((bVar14 || y_84 < 10) || (bVar15 || bVar16) && (bVar17 || bVar18))) &&
                  ((bVar59 && ((bVar10 || y_84 < 10) || (bVar11 || bVar12) && (bVar67 || bVar56)))
                  && (bVar64 || (bVar58 && 9 < y_84) && (bVar61 && bVar69 || bVar8 && bVar9)))) &&
                  (bVar60 || bVar63 && (bVar70 || y_84 < 10)) ||
                 (bVar7 && (bVar62 || bVar57 && 9 < y_84)) &&
                 (bVar19 &&
                 (bVar20 ||
                 ((bVar23 || y_84 < 10) ||
                 (bVar65 && bVar21 || (bVar25 || (bVar22 || (bVar24 || bVar26))))))));
        iVar71 = 0x14bec75a;
        iVar73 = -0x3c38889a;
        goto LAB_0014bebc;
      }
      if (iVar71 != -0x6b816d5) goto LAB_0014bec4;
      bVar57 = 9 < y_84;
      uVar1 = (~-(x_83 + 0x7ff482d3) + 0x800b7d2dU) * x_83;
      uVar2 = (uVar1 ^ 0xffffffff) & 0xfaecdf88 | uVar1 & 0x5132077;
      uVar1 = (uVar1 ^ 0xfffffffe) & 0xfffffffe | (uVar1 ^ 0xffffffff | 0xfffffffe) ^ 0xffffffff;
      uVar1 = (uVar2 ^ 0x5132077) & (uVar1 ^ 0xffffffff) | uVar1 ^ uVar2 ^ 0xfaecdf88;
      bVar60 = ((uVar1 ^ 0xffffffff) & 0x188db6ec | uVar1 & 0xe7724913) != 0xe7724913;
      bVar62 = 9 < y_84 != bVar60;
      bVar7 = bVar62 || bVar57 && bVar60;
      bVar64 = (!bVar60 && bVar57) == (y_84 < 10 && bVar60);
      bVar62 = !bVar62;
      bVar57 = !bVar57;
      bVar60 = !bVar60;
      bVar66 = bVar7 && (bVar62 && (bVar57 || bVar60));
      bVar66 = (bVar7 && bVar66 || bVar7 != bVar66) != bVar64;
      bVar57 = (!bVar66 || (bVar7 != bVar64 || (!bVar62 || !bVar57 && !bVar60) && bVar64)) &&
               bVar66 == (bVar7 == bVar64 && (bVar62 && (bVar57 || bVar60) || !bVar64));
      iVar71 = -0x2e9ac5e3;
      iVar73 = -0x239b7fb0;
    }
  }
  else if (iVar71 < 0x40d89b63) {
    if (iVar71 < 0x2ccf774e) {
      if (iVar71 < 0x14bec75a) {
        if (iVar71 == 0xaedcc5) {
          uVar1 = -(-0x5c284f60 - (-1 - (0x5c284f60 - x_83))) * x_83;
          uVar2 = (uVar1 & 0x479080f9 ^ 0xffffffff) & 0x479080f8 |
                  (((uVar1 ^ 0xffffffff) & 0x802f2202 | uVar1 & 0x3840dda4) ^ 0x3840dda4) &
                  0xb86f7f06 | uVar1 & 1;
          bVar57 = 9 < y_84;
          bVar58 = (~(~uVar1 & (uVar2 ^ 0xffffffff) | uVar2 & uVar1) | uVar2 ^ 0xffffffff) ==
                   0xffffffff;
          bVar7 = bVar57 == bVar58;
          bVar66 = (!bVar58 && y_84 < 10) == (bVar57 && bVar7);
          bVar64 = (bVar7 || y_84 < 10) != ((bVar58 || 9 < y_84) && (!bVar57 || !bVar58));
          bVar62 = y_84 >= 10;
          bVar60 = 9 >= y_84;
          bVar63 = bVar57;
          bVar70 = bVar58;
          bVar57 = bVar66 != (bVar64 ||
                             (!bVar7 && bVar62) && (!bVar58 && bVar60 || bVar63 && bVar70));
          bVar66 = !bVar66;
          bVar64 = !bVar64;
          bVar7 = bVar7;
          bVar62 = !bVar62;
          bVar58 = bVar58;
          bVar60 = !bVar60;
          bVar63 = !bVar63;
          bVar70 = !bVar70;
          bVar57 = ((!bVar66 ||
                    (!bVar64 || (!bVar7 && !bVar62) && (!bVar58 && !bVar60 || !bVar63 && !bVar70)))
                   || !bVar57) &&
                   (bVar66 &&
                   (bVar64 && ((bVar7 || bVar62) || (bVar58 || bVar60) && (bVar63 || bVar70)))) ==
                   bVar57;
          iVar73 = 0x42a21a6c;
          iVar71 = -0x18028afe;
        }
        else {
          if (iVar71 == 0x64137aa) {
            *(undefined8 *)(local_c0 + 0x20) = 0;
            *(undefined8 *)(local_c0 + 0x28) = 0;
            *(undefined8 *)(local_c0 + 0x10) = 0;
            *(undefined8 *)(local_c0 + 0x18) = 0;
            *(undefined8 *)local_c0 = 0;
            *(undefined8 *)(local_c0 + 8) = 0;
            local_b8 = aJStack_98;
            bVar57 = y_84 < 10;
            uVar2 = -((0x6dd4c6ae - (-0x74c6e0b8 - (0x1d64589b - x_83))) * x_83);
            uVar1 = uVar2 ^ 0xffffffff | 0x91a38ef;
            uVar1 = ((uVar2 | 0xf6e5c710) & 0xd905eebd | ~(uVar2 | 0xf6e5c710) & 0x26fa1142) ^
                    (uVar1 & 0xd905eebd | ~uVar1 & 0x26fa1142);
            uVar1 = (uVar1 ^ 0xffffffff) & 0xf6e5c711 | uVar1 & 0x91a38ee;
            bVar66 = 9 < y_84;
            bVar65 = ((uVar1 & 0x50621eb9 | ~uVar1 & 0xaf9de146) ^
                      (uVar2 & 0x50621eb9 | ~uVar2 & 0xaf9de146) | (uVar1 | uVar2) ^ 0xffffffff) ==
                     0xffffffff;
            bVar62 = bVar57 != bVar65;
            bVar63 = !bVar57;
            bVar70 = !bVar65;
            bVar60 = !bVar62;
            bVar64 = (bVar63 || bVar70) && bVar60;
            bVar58 = !bVar65;
            bVar61 = !bVar66;
            bVar69 = !bVar57;
            bVar7 = bVar62 != bVar64;
            bVar8 = !bVar58;
            bVar9 = !bVar61;
            bVar18 = !bVar65;
            bVar10 = !bVar9;
            bVar59 = !bVar61;
            bVar11 = !bVar62;
            bVar12 = !bVar63;
            bVar67 = !bVar70;
            bVar64 = ((bVar58 || bVar61) && (bVar69 || bVar65)) == (bVar62 && bVar64 || bVar7);
            bVar19 = !bVar7;
            bVar20 = (bVar60 || !bVar60) != bVar60;
            bVar14 = !bVar60;
            bVar56 = !bVar11;
            bVar16 = !bVar12;
            bVar17 = !bVar67;
            bVar15 = bVar60;
            bVar13 = !bVar60;
            bVar57 = (((!bVar19 ||
                       (!bVar11 && ((!bVar12 || !bVar67) && !bVar20)) &&
                       (!bVar56 || (!bVar16 && !bVar17 || ((!bVar14 || !bVar15) || !bVar13)))) ||
                      ((bVar8 && bVar9 || bVar57 && bVar18) ||
                      ((bVar65 && bVar66 || bVar57 && !bVar65) &&
                      ((!bVar8 || bVar10) && (bVar69 || bVar65))) &&
                      (!bVar58 && bVar59 || !bVar69 && !bVar65))) &&
                      (((!bVar8 || !bVar9) && (!bVar57 || !bVar18)) &&
                       (!bVar69 && !bVar65 || (!bVar65 || ((!bVar66 || !bVar10) || !bVar59))) ||
                      (bVar19 && (bVar11 || (bVar12 && bVar67 || bVar20)) ||
                      (((!bVar62 || (!bVar63 && !bVar70 || bVar14)) && !bVar7) &&
                      (bVar56 && ((bVar16 || bVar17) && bVar15) || bVar7)) &&
                      ((!bVar62 || (!bVar63 && !bVar70 || bVar13)) && !bVar7))) ||
                     (((bVar58 || bVar61) && (bVar69 || bVar65)) &&
                      (bVar62 && ((bVar63 || bVar70) && bVar60) || bVar7) || !bVar64)) &&
                     ((bVar19 && (bVar11 || (bVar12 && bVar67 || bVar20)) ||
                      (((!bVar62 || (!bVar63 && !bVar70 || bVar14)) && !bVar7) &&
                      (bVar56 && ((bVar16 || bVar17) && bVar15) || bVar7)) &&
                      ((!bVar62 || (!bVar63 && !bVar70 || bVar13)) && !bVar7)) &&
                      (((!bVar8 || !bVar9) && (!bVar57 || !bVar18)) &&
                      (!bVar69 && !bVar65 || (!bVar65 || ((!bVar66 || !bVar10) || !bVar59)))) ||
                     ((bVar8 && bVar9 || bVar57 && bVar18) ||
                     ((bVar65 && bVar66 || bVar57 && !bVar65) &&
                     ((!bVar8 || bVar10) && (bVar69 || bVar65))) &&
                     (!bVar58 && bVar59 || !bVar69 && !bVar65)) &&
                     (!bVar19 ||
                     (!bVar11 && ((!bVar12 || !bVar67) && !bVar20)) &&
                     (!bVar56 || (!bVar16 && !bVar17 || ((!bVar14 || !bVar15) || !bVar13))))) ==
                     (((!bVar58 && !bVar61 || !bVar69 && !bVar65) ||
                      (!bVar62 || (!bVar63 && !bVar70 || !bVar60)) && !bVar7) && bVar64);
            iVar71 = 0x788db0da;
            iVar73 = -0x73947d84;
            local_b0 = local_b8;
            goto LAB_0014bebc;
          }
          if (iVar71 != 0xd6f3036) goto LAB_0014bec4;
          uVar2 = -(1 - x_83) * x_83;
          uVar1 = (uVar2 ^ 0x97b2b122) & uVar2;
          uVar1 = uVar1 & ((uVar2 | 0x684d4edd) ^ 0xffffffff) |
                  (uVar2 | 0x684d4edd) ^ uVar1 ^ 0xffffffff;
          uVar2 = (uVar1 ^ 0xffffffff) & 0x684d4edd | uVar1 & 0x97b2b122;
          uVar1 = ((uVar2 | 0xd1281d3f) & 0x3f27b8a7 | ~(uVar2 | 0xd1281d3f) & 0xc0d84758) ^
                  ((uVar2 ^ 0xffffffff) & 0x3f27b8a7 | 0x2e07a080 | uVar2 & 0xc0080518);
          uVar2 = (uVar2 & 0x93bb4bc | ~uVar2 & 0xf6c44b43) ^ 0x93bb4bd | ~uVar2 & 1;
          uVar1 = (uVar1 ^ 0xffffffff) & 0xd083be07 | uVar1 & 0x2f7c41f8;
          uVar1 = (uVar1 ^ 0x1aba339) & (uVar2 ^ 0xffffffff) | uVar2 ^ uVar1 ^ 0xfe545cc6;
          uVar2 = (uVar1 ^ 0xffffffff) & 0xfd2fdf81;
          uVar1 = (uVar1 ^ 0xfd2fdf81) & uVar1;
          uVar1 = uVar2 & uVar1 | uVar2 ^ uVar1;
          bVar66 = 9 < y_84;
          bVar64 = ((uVar1 ^ 0xffffffff) & 0x9140f528 | uVar1 & 0x6ebf0ad7) == 0x9390d556;
          bVar57 = !bVar64;
          bVar64 = (bVar64 && bVar64 == bVar66) != (y_84 < 10 && !bVar64);
          bVar7 = (bVar66 && bVar57 || bVar66 != bVar57) == bVar64;
          bVar62 = bVar66 == bVar57;
          bVar57 = (((bVar66 && bVar57 || !bVar62) || !bVar64) || !bVar7) &&
                   (((!bVar66 || !bVar57) && bVar62) && bVar64) == bVar7;
          iVar73 = 0x7dd8243a;
          iVar71 = -0x150eac6d;
        }
LAB_0014f77c:
        if (bVar57) {
          iVar73 = iVar71;
        }
        goto LAB_0014bec4;
      }
      if (iVar71 < 0x1e665592) {
        if (iVar71 == 0x14bec75a) {
          iVar73 = -0x3c38889a;
          goto LAB_0014bec4;
        }
        if (iVar71 != 0x1db2b7ca) goto LAB_0014bec4;
        bVar66 = y_84 < 10;
        bVar58 = bVar66 != 9 < y_84;
        uVar2 = (x_83 + -1) * x_83;
        uVar3 = uVar2 | 0x68bdd9fc;
        bVar60 = bVar58 && bVar66;
        uVar1 = (uVar2 ^ 0x97422603) & uVar2;
        uVar2 = (uVar2 ^ 0xffffffff) & 0x84ea8fe2 | uVar2 & 0x7b15701d;
        uVar1 = (uVar3 & 0xe9515cba | ~uVar3 & 0x16aea345) ^
                ((uVar1 ^ 0xffffffff) & 0xe9515cba | uVar1 & 0x16aea345) |
                (uVar3 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar1 = (uVar1 ^ 0xffffffff) & 0x68bdd9fd | uVar1 & 0x97422602;
        uVar1 = (uVar1 ^ 0xffffffff) & 0x922d80ff | uVar1 & 0x6dd27f00;
        uVar1 = ((uVar1 ^ 0x922d80ff) & 0xa384393f | (uVar1 ^ 0x6dd27f00) & 0x5c7bc6c0) ^
                ((uVar2 ^ 0x84ea8fe2) & 0xa384393f | (uVar2 ^ 0x7b15701d) & 0x5c7bc6c0) |
                (uVar1 ^ 0x922d80ff | uVar2 ^ 0x84ea8fe2) ^ 0xffffffff;
        bVar56 = ((uVar1 ^ 0xffffffff) & 0x18fd8de7 | uVar1 & 0xe7027218) == 0xe7027218;
        bVar57 = !bVar56;
        bVar70 = 9 < y_84 != bVar57;
        bVar61 = bVar56 != bVar57 && bVar56;
        bVar7 = !bVar70 != (bVar70 || y_84 < 10 && !bVar57);
        bVar69 = bVar70;
        bVar70 = !bVar70;
        bVar8 = bVar57;
        bVar63 = bVar60 != bVar61 && (bVar61 && bVar60 || bVar61 != bVar60);
        bVar9 = !bVar7;
        bVar59 = !bVar69;
        bVar10 = !bVar70;
        bVar11 = !bVar8;
        bVar64 = bVar9 && (bVar59 || (bVar10 || y_84 < 10 && bVar11));
        bVar62 = bVar64 != (bVar64 && (bVar7 || bVar69 && (bVar70 && (9 < y_84 || bVar8))));
        bVar12 = bVar60 == bVar61;
        bVar67 = bVar56 == bVar57;
        bVar58 = !bVar58;
        bVar61 = bVar61 == bVar60;
        bVar64 = bVar12 || ((bVar67 || !bVar56) || (bVar58 || !bVar66)) && bVar61;
        bVar57 = bVar63 && bVar64;
        bVar60 = !bVar62;
        bVar64 = bVar64 == bVar60;
        bVar12 = !bVar12;
        bVar67 = !bVar67;
        bVar56 = bVar56;
        bVar58 = !bVar58;
        bVar66 = bVar66;
        bVar61 = !bVar61;
        bVar57 = (bVar57 && bVar63 || bVar57 != bVar63) !=
                 (!bVar60 ||
                 ((bVar62 ||
                  (!bVar7 && (!bVar69 || (!bVar70 || y_84 < 10 && !bVar8))) &&
                  ((bVar9 && (bVar59 || (bVar10 || y_84 < 10 && bVar11))) &&
                  (bVar7 || bVar69 && (bVar70 && (9 < y_84 || bVar8))))) &&
                 (bVar60 &&
                 (bVar7 || (!bVar69 || (!bVar70 || (9 < y_84 || (bVar8 || (!bVar11 || !bVar8))))))))
                 && (!bVar60 ||
                    (!bVar7 && (!bVar69 || (!bVar70 || y_84 < 10 && !bVar8))) &&
                    ((bVar9 && (bVar59 || (bVar10 || y_84 < 10 && bVar11))) &&
                    (bVar7 || bVar69 && (bVar70 && (9 < y_84 || bVar8))))));
        bVar57 = (!bVar57 ||
                 ((!bVar12 || ((!bVar67 || !bVar56) || (!bVar58 || !bVar66)) && !bVar61) &&
                  (bVar60 &&
                  (bVar7 || (!bVar69 || (!bVar70 || (9 < y_84 || (bVar8 || (!bVar11 || !bVar8)))))))
                 || !bVar64)) &&
                 bVar57 == ((bVar12 && ((bVar67 && bVar56) && (bVar58 && bVar66) || bVar61) ||
                            (!bVar60 ||
                            (!bVar7 && (!bVar69 || (!bVar70 || y_84 < 10 && !bVar8))) &&
                            ((bVar9 && (bVar59 || (bVar10 || y_84 < 10 && bVar11))) &&
                            (bVar7 || bVar69 && (bVar70 && (9 < y_84 || bVar8)))))) && bVar64);
        iVar71 = 0x5aa9a0a5;
        iVar73 = -0x251b33e0;
      }
      else {
        if (iVar71 != 0x1e665592) {
          if (iVar71 == 0x274ffec5) {
            uVar2 = (-0x1e2a5c06 - (0x411ba935 - (-0x4717bd7f - (0x77cc994d - (x_83 + 0x1e2a5c06))))
                    ) * x_83;
            uVar1 = ((uVar2 ^ 0xffffffff) & 0xd85a2f2f | uVar2 & 0x27a5d0d0) ^ 0xd85a2f2f |
                    0x8e620b21;
            uVar1 = (uVar1 & 0x8b6e9537 | ~uVar1 & 0x74916ac8) ^
                    ((uVar2 ^ 0xffffffff) & 0x8b6e9537 | 0x10c9416 | uVar2 & 0x4000a00);
            uVar3 = (uVar1 ^ 0xffffffff) & 0x8e620b20 | uVar1 & 0x719df4df;
            uVar1 = ((uVar3 ^ 0xffffffff) & 0xa13092b2 | uVar3 & 0x5ecf6d4d) ^
                    (uVar2 & 0xa13092b2 | ~uVar2 & 0x5ecf6d4d);
            bVar63 = ((uVar3 ^ uVar1 ^ 0xffffffff) & uVar1) == 0;
            bVar57 = 9 < y_84;
            bVar64 = bVar57 != bVar63;
            bVar66 = (bVar64 && bVar57) == bVar64;
            bVar7 = 9 < y_84;
            bVar62 = !bVar64;
            bVar57 = y_84 < 10 == bVar57 || y_84 >= 10;
            bVar60 = !bVar62;
            bVar58 = bVar62 == (bVar62 || bVar60);
            bVar57 = (bVar63 && bVar63 == bVar57) != (bVar57 || bVar63);
            bVar63 = !bVar64;
            bVar70 = !bVar7;
            bVar57 = (bVar57 ||
                     (bVar66 ||
                     ((bVar64 && bVar7) && bVar58) &&
                     ((bVar64 && bVar7) && bVar62 || (bVar63 || (bVar70 || bVar60))))) ==
                     (((bVar66 ||
                       ((bVar64 && bVar7) && bVar58) &&
                       ((bVar64 && bVar7) && bVar62 || (!bVar64 || (!bVar7 || bVar60)))) || !bVar57)
                     && (bVar57 ||
                        !bVar66 &&
                        (((!bVar64 || !bVar7) || !bVar58) ||
                        ((!bVar64 || !bVar7) || !bVar62) && (!bVar63 && (!bVar70 && !bVar60))))) &&
                     ((bVar57 ||
                      (bVar66 ||
                      ((bVar64 && bVar7) && bVar58) &&
                      ((bVar64 && bVar7) && bVar62 || (bVar63 || (bVar70 || bVar60))))) ||
                     ((bVar66 ||
                      ((bVar64 && bVar7) && bVar58) &&
                      ((bVar64 && bVar7) && bVar62 || (!bVar64 || (!bVar7 || bVar60)))) || !bVar57)
                     && (bVar57 ||
                        !bVar66 &&
                        (((!bVar64 || !bVar7) || !bVar58) ||
                        ((!bVar64 || !bVar7) || !bVar62) && (!bVar63 && (!bVar70 && !bVar60)))));
            iVar73 = 0xd6f3036;
            iVar71 = 0x3379b720;
            goto LAB_0014f77c;
          }
          goto LAB_0014bec4;
        }
        bVar66 = y_84 < 10;
        uVar2 = -(0x79790f31 - (x_83 + 0x79790f30)) * x_83;
        uVar1 = uVar2 & (uVar2 ^ 0xfffffffe);
        uVar3 = ((uVar2 ^ 0xffffffff) & 0x466a596c | uVar2 & 0xb995a693) ^ 0x466a596c;
        uVar4 = uVar3 | 1;
        uVar1 = (uVar3 & 0x20ef568f | 1 | ~uVar4 & 0xdf10a970) ^
                ((uVar1 ^ 0xffffffff) & 0x20ef568f | uVar1 & 0xdf10a970) |
                (uVar4 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar1 = (uVar1 & 0x351cbde0 | ~uVar1 & 0xcae3421f) ^
                (uVar2 & 0x351cbde0 | ~uVar2 & 0xcae3421f) | (uVar1 | uVar2) ^ 0xffffffff;
        bVar64 = 9 < y_84;
        bVar68 = ((uVar1 ^ 0xffffffff) & 0x4d382c62 | uVar1 & 0xb2c7d39d) == 0xb2c7d39d;
        bVar57 = !bVar68;
        bVar63 = bVar68 != bVar57;
        bVar62 = (bVar57 && bVar66 || bVar64 && bVar68) ==
                 (bVar66 != bVar68 || y_84 < 10 && !bVar57);
        bVar70 = bVar66 == bVar68;
        bVar58 = y_84 >= 10;
        bVar61 = bVar57;
        bVar69 = !bVar62;
        bVar9 = !bVar57;
        bVar59 = !bVar66;
        bVar10 = !bVar64;
        bVar11 = !bVar68;
        bVar8 = !bVar70;
        bVar12 = !bVar58;
        bVar67 = !bVar61;
        bVar7 = bVar69 && ((bVar9 || bVar59) && (bVar10 || bVar11) || (bVar8 || bVar12 && bVar67));
        bVar56 = !bVar63;
        bVar60 = bVar7 != (bVar7 && (bVar62 ||
                                    (bVar57 && bVar66 || bVar64 && bVar68) &&
                                    (bVar70 && (bVar58 || bVar61))));
        bVar14 = !bVar68;
        bVar13 = !bVar56;
        bVar15 = !bVar60;
        bVar16 = bVar62;
        bVar18 = bVar57;
        bVar19 = bVar66;
        bVar20 = bVar64;
        bVar65 = bVar68;
        bVar17 = bVar70;
        bVar21 = bVar58;
        bVar22 = bVar61;
        bVar7 = ((!bVar63 || !bVar68) || !bVar64) &&
                (!bVar66 ||
                (bVar63 && bVar68 ||
                ((bVar63 && bVar68) && (bVar56 || bVar14)) && (bVar13 && bVar68)));
        bVar60 = bVar7 == (bVar60 ||
                          (!bVar62 &&
                          ((!bVar57 || !bVar66) && (!bVar64 || !bVar68) ||
                          (!bVar70 || !bVar58 && !bVar61))) &&
                          ((bVar69 &&
                           ((bVar9 || bVar59) && (bVar10 || bVar11) || (bVar8 || bVar12 && bVar67)))
                          && (bVar62 ||
                             (bVar57 && bVar66 || bVar64 && bVar68) &&
                             (bVar70 && (bVar58 || bVar61)))));
        bVar7 = bVar7 == (bVar15 &&
                         (bVar16 ||
                         ((bVar18 && bVar19 || bVar20 && bVar65) && (bVar17 && (bVar21 || bVar22))
                         || ((!bVar9 && !bVar59 || !bVar10 && !bVar11) &&
                             (!bVar8 && (!bVar12 || !bVar67)) ||
                            ((!bVar57 || !bVar66) && (!bVar64 || !bVar68) ||
                            (!bVar70 || !bVar58 && !bVar61))))));
        bVar27 = bVar63;
        bVar28 = bVar68;
        bVar23 = bVar64;
        bVar24 = bVar66;
        bVar15 = !bVar15;
        bVar16 = !bVar16;
        bVar18 = !bVar18;
        bVar19 = !bVar19;
        bVar20 = !bVar20;
        bVar65 = !bVar65;
        bVar17 = !bVar17;
        bVar21 = !bVar21;
        bVar22 = !bVar22;
        bVar9 = bVar9;
        bVar59 = bVar59;
        bVar10 = bVar10;
        bVar11 = bVar11;
        bVar8 = bVar8;
        bVar12 = bVar12;
        bVar67 = bVar67;
        bVar25 = bVar57;
        bVar66 = bVar66;
        bVar64 = bVar64;
        bVar26 = bVar68;
        bVar57 = bVar70;
        bVar70 = bVar58;
        bVar58 = bVar61;
        bVar57 = (!bVar60 ||
                 ((((!bVar27 || !bVar28) || !bVar23) &&
                  (!bVar24 ||
                  (bVar63 && bVar68 ||
                  ((bVar63 && bVar68) && (bVar56 || bVar14)) && (bVar13 && bVar68)))) &&
                  (!bVar15 &&
                  (!bVar16 ||
                  ((!bVar18 && !bVar19 || !bVar20 && !bVar65) && (!bVar17 && (!bVar21 || !bVar22))
                  || ((!bVar9 && !bVar59 || !bVar10 && !bVar11) && (!bVar8 && (!bVar12 || !bVar67))
                     || ((!bVar25 || !bVar66) && (!bVar64 || !bVar26) ||
                        (!bVar57 || !bVar70 && !bVar58)))))) || !bVar7)) &&
                 bVar60 == ((((bVar27 && bVar28 ||
                              ((bVar63 && bVar68) && (bVar56 || bVar14)) && (bVar13 && bVar68)) &&
                              bVar23 || bVar24 && (!bVar63 || !bVar68)) ||
                            (bVar15 ||
                            (bVar16 &&
                            ((bVar18 || bVar19) && (bVar20 || bVar65) ||
                            (bVar17 || bVar21 && bVar22))) &&
                            ((bVar69 &&
                             ((bVar9 || bVar59) && (bVar10 || bVar11) || (bVar8 || bVar12 && bVar67)
                             )) && (bVar62 ||
                                   (bVar25 && bVar66 || bVar64 && bVar26) &&
                                   (bVar57 && (bVar70 || bVar58)))))) && bVar7);
        iVar71 = 0x40d89b63;
        iVar73 = -0x6b816d5;
      }
    }
    else {
      if (iVar71 < 0x34992c28) {
        if (iVar71 == 0x2ccf774e) {
          uVar1 = (x_83 + -1) * x_83;
          uVar2 = (uVar1 ^ 0xffffffff) & 0x274451be | uVar1 & 0xd8bbae41;
          uVar3 = (uVar1 ^ 0xffffffff) & 0x26045af7 | uVar1 & 0xd9fba508;
          uVar1 = ((uVar2 ^ 0x261c4a90 | 0x1581b2e) & 0x4ab4807c | (uVar2 ^ 0xd9e3b56f) & 0xb4036481
                  ) ^ ((uVar1 ^ 0xffffffff) & 0x4ab4807c | 0x4aa48050 | uVar1 & 0x1481b02);
          uVar2 = (uVar1 ^ 0xffffffff) & 0x1581b2f | uVar1 & 0xfea7e4d0;
          uVar1 = ((uVar2 ^ 0xffffffff) & 0x1c8f917f | uVar2 & 0xe3706e80) ^
                  ((uVar3 ^ 0x26045af7) & 0x1c8f917f | (uVar3 ^ 0xd9fba508) & 0xe3706e80);
          bVar67 = ((uVar2 ^ uVar1 ^ 0xffffffff) & uVar1) == 0;
          bVar57 = !bVar67;
          bVar8 = bVar57 != bVar67;
          bVar66 = y_84 < 10;
          bVar59 = !bVar8;
          bVar10 = !bVar57;
          bVar9 = bVar66 != bVar67;
          bVar62 = ((bVar8 && bVar57) && (bVar59 || bVar10)) == (bVar8 && bVar57);
          bVar11 = !bVar9;
          bVar12 = !bVar66;
          bVar67 = !bVar67;
          bVar64 = bVar11 && (bVar12 || bVar67);
          bVar60 = bVar9 != bVar64;
          bVar63 = ((!bVar8 || ((!bVar57 || !bVar10) || !bVar57)) && bVar62) !=
                   (bVar59 || (bVar10 || bVar57));
          bVar13 = !bVar9;
          bVar14 = !bVar11;
          bVar15 = !bVar12;
          bVar16 = !bVar67;
          bVar56 = !bVar60;
          bVar7 = (bVar13 || (bVar14 || bVar15 && bVar16)) && bVar56;
          bVar19 = bVar8;
          bVar20 = bVar57;
          bVar65 = bVar10;
          bVar18 = bVar57;
          bVar62 = !bVar62;
          bVar17 = !bVar59;
          bVar10 = !bVar10;
          bVar57 = !bVar57;
          bVar64 = bVar7 && (bVar9 && bVar64 || bVar60);
          bVar61 = bVar63 || (((bVar19 && bVar20) && (bVar59 || bVar65)) && (bVar8 && bVar18) ||
                             bVar62) && (bVar17 && (bVar10 && bVar57));
          bVar70 = bVar7 != bVar64;
          bVar58 = bVar61 == bVar66;
          bVar66 = !bVar66;
          bVar21 = !bVar63;
          bVar27 = !bVar19;
          bVar28 = !bVar20;
          bVar68 = !bVar59;
          bVar26 = !bVar8;
          bVar22 = !bVar62;
          bVar23 = !bVar17;
          bVar24 = !bVar10;
          bVar25 = !bVar57;
          bVar61 = (bVar58 && bVar61) !=
                   (bVar66 &&
                   (bVar21 &&
                   ((bVar28 || ((bVar27 || bVar68) || bVar26)) && bVar22 ||
                   (bVar23 || (bVar24 || bVar25)))));
          bVar31 = !bVar58;
          bVar33 = !bVar63;
          bVar45 = !bVar19;
          bVar46 = !bVar20;
          bVar47 = !bVar59;
          bVar43 = !bVar8;
          bVar35 = !bVar62;
          bVar36 = !bVar17;
          bVar39 = !bVar10;
          bVar40 = !bVar57;
          bVar32 = !bVar66;
          bVar34 = !bVar21;
          bVar48 = !bVar27;
          bVar49 = !bVar28;
          bVar50 = !bVar68;
          bVar44 = !bVar26;
          bVar37 = !bVar22;
          bVar38 = !bVar23;
          bVar41 = !bVar24;
          bVar42 = !bVar25;
          bVar29 = (bVar31 ||
                   bVar33 && ((bVar46 || ((bVar45 || bVar47) || bVar43)) && bVar35 ||
                             (bVar36 || (bVar39 || bVar40)))) ||
                   (bVar32 ||
                   (bVar34 ||
                   (((bVar48 && bVar49) && (bVar50 || bVar65)) && (bVar44 && bVar18) || bVar37) &&
                   (bVar38 && (bVar41 && bVar42))));
          bVar30 = !bVar61;
          bVar51 = !bVar70;
          bVar69 = (bVar29 && bVar30) ==
                   ((!bVar56 ||
                    (!bVar9 || (!bVar11 || (!bVar15 || (!bVar16 || (!bVar16 || !bVar67)))))) &&
                   bVar51);
          bVar53 = bVar15;
          bVar54 = bVar16;
          bVar52 = bVar56;
          bVar16 = bVar16;
          bVar9 = bVar9;
          bVar11 = bVar11;
          bVar67 = bVar67;
          bVar51 = !bVar51;
          bVar57 = ((!bVar30 ||
                    (((!bVar58 ||
                      !bVar63 &&
                      ((!bVar20 || ((!bVar19 || !bVar59) || !bVar8)) && !bVar62 ||
                      (!bVar17 || (!bVar10 || !bVar57)))) ||
                     (!bVar66 ||
                     (!bVar21 ||
                     (((!bVar27 && !bVar28) && (!bVar68 || bVar65)) && (!bVar26 && bVar18) ||
                     !bVar22) && (!bVar23 && (!bVar24 && !bVar25))))) ||
                    (!bVar31 &&
                    (!bVar33 ||
                    (((!bVar45 && !bVar46) && (!bVar47 || bVar65)) && (!bVar43 && bVar18) || !bVar35
                    ) && (!bVar36 && (!bVar39 && !bVar40)))) &&
                    (!bVar32 &&
                    (!bVar34 &&
                    ((!bVar48 || ((!bVar49 || !bVar65) || !bVar18)) && !bVar37 ||
                    (!bVar38 || (!bVar41 || !bVar42)))))) != bVar29) ||
                   (((bVar58 &&
                     (bVar63 ||
                     (((bVar19 && bVar20) && (bVar59 || bVar65)) && (bVar8 && bVar18) || bVar62) &&
                     (bVar17 && (bVar10 && bVar57)))) &&
                     (bVar66 &&
                     (bVar21 &&
                     ((bVar27 || ((bVar28 || !bVar65) || !bVar18)) && bVar22 ||
                     (bVar23 || (bVar24 || bVar25))))) || bVar61) &&
                   (((bVar31 ||
                     bVar33 && ((bVar45 || ((bVar46 || !bVar65) || !bVar18)) && bVar35 ||
                               (bVar36 || (bVar39 || bVar40)))) ||
                    (bVar32 ||
                    (bVar34 ||
                    (((bVar48 && bVar49) && (bVar50 || bVar65)) && (bVar44 && bVar18) || bVar37) &&
                    (bVar38 && (bVar41 && bVar42))))) && bVar30)) &&
                   ((!bVar31 &&
                    (!bVar33 ||
                    (((!bVar45 && !bVar46) && (!bVar47 || bVar65)) && (!bVar43 && bVar18) || !bVar35
                    ) && (!bVar36 && (!bVar39 && !bVar40)))) &&
                    (!bVar32 &&
                    (!bVar34 &&
                    ((!bVar48 || ((!bVar49 || !bVar65) || !bVar18)) && !bVar37 ||
                    (!bVar38 || (!bVar41 || !bVar42))))) || !bVar30)) != (bVar7 && bVar64 || bVar70)
          ;
          bVar57 = (!bVar57 ||
                   ((((bVar31 ||
                      bVar33 && ((bVar45 || ((bVar46 || !bVar65) || !bVar18)) && bVar35 ||
                                (bVar36 || (bVar39 || bVar40)))) ||
                     (bVar32 ||
                     (bVar34 ||
                     (((bVar48 && bVar49) && (bVar50 || bVar65)) && (bVar44 && bVar18) || bVar37) &&
                     (bVar38 && (bVar41 && bVar42))))) && bVar30) &&
                    ((!bVar52 ||
                     (!bVar9 || (!bVar11 || (!bVar53 || (!bVar54 || (!bVar16 || !bVar67)))))) &&
                    !bVar51) || !bVar69)) &&
                   bVar57 == ((((!bVar31 &&
                                (!bVar33 ||
                                (((!bVar45 && !bVar46) && (!bVar47 || bVar65)) &&
                                 (!bVar43 && bVar18) || !bVar35) &&
                                (!bVar36 && (!bVar39 && !bVar40)))) &&
                                (!bVar32 &&
                                (!bVar34 &&
                                ((!bVar48 || ((!bVar49 || !bVar65) || !bVar18)) && !bVar37 ||
                                (!bVar38 || (!bVar41 || !bVar42))))) || !bVar30) ||
                              (((bVar13 || (bVar14 || bVar53 && bVar54)) && bVar52) &&
                               (((bVar13 || (bVar14 || bVar15 && bVar16)) && bVar56) &&
                               (bVar9 && (bVar11 && (bVar12 || bVar67)) || bVar60)) || bVar51)) &&
                             bVar69);
          iVar73 = 0x1e665592;
          iVar71 = 0x40d89b63;
          goto LAB_0014f77c;
        }
        if (iVar71 == 0x310f4737) {
          uVar2 = (x_83 + -1) * x_83;
          uVar1 = uVar2 & (uVar2 ^ 0xffffffff);
          uVar2 = ((uVar2 ^ 0xffffffff) & 0xb28b1dee | uVar2 & 0x4d74e211) ^ 0x4d74e211;
          uVar3 = uVar2 & uVar1 | uVar2 ^ uVar1;
          uVar1 = (uVar3 ^ 1) & uVar3;
          uVar2 = ~uVar3 & 0xfffffffe | uVar3 & 1;
          uVar1 = ((uVar1 ^ 0xffffffff) & 0xb5a4359b | uVar1 & 0x4a5bca64) ^
                  ((uVar2 ^ 0xffffffff) & 0xb5a4359b | ~uVar3 & 0x4a5bca64) |
                  (~uVar1 | uVar2 ^ 0xffffffff) ^ 0xffffffff;
          uVar2 = (uVar1 ^ 0xffffffff) & 0xd23a6a44;
          uVar1 = (uVar1 ^ 0xd23a6a44) & uVar1;
          uVar1 = uVar2 & uVar1 | uVar2 ^ uVar1;
          uVar1 = (uVar1 ^ 0xffffffff) & 0x46f4d804 | uVar1 & 0xb90b27fb;
          bVar57 = 9 < y_84;
          bVar70 = ((uVar1 ^ 0x69204d9f) & 0xedaeff9f | (uVar1 ^ 0x10400040) & 0x12510060) ==
                   0x12510060;
          bVar62 = bVar57 != bVar70;
          bVar7 = !bVar70 && y_84 < 10 || bVar57 && bVar70;
          bVar66 = (bVar70 && !bVar62) == (y_84 < 10 && !bVar70);
          bVar64 = (bVar62 && bVar57) != bVar7;
          bVar7 = bVar66 != ((bVar62 && bVar57) && bVar7 || bVar64);
          bVar66 = !bVar66;
          bVar60 = bVar70;
          bVar63 = y_84 >= 10;
          bVar64 = !bVar64;
          bVar57 = ((!bVar66 ||
                    ((bVar62 && bVar57) && (!bVar60 && !bVar63 || bVar57 && bVar70) || !bVar64)) ||
                   !bVar7) &&
                   (bVar66 &&
                   (((!bVar62 || !bVar57) || (bVar60 || bVar63) && (!bVar57 || !bVar70)) && bVar64))
                   == bVar7;
          iVar71 = 0x3379b720;
          iVar73 = 0x34992c28;
          goto LAB_0014bebc;
        }
        if (iVar71 != 0x3379b720) goto LAB_0014bec4;
        uVar2 = (x_83 + -1) * x_83;
        uVar3 = uVar2 | 0x50dbfd6a;
        uVar1 = (uVar2 ^ 0xaf240295) & uVar2;
        uVar2 = (uVar2 ^ 0xffffffff) & 0x2cdc614 | uVar2 & 0xfd3239eb;
        uVar1 = (uVar3 & 0xe261305a | ~uVar3 & 0x1d9ecfa5) ^
                ((uVar1 ^ 0xffffffff) & 0xe261305a | uVar1 & 0x1d9ecfa5) |
                (uVar3 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar3 = (uVar1 ^ 0xffffffff) & 0x845a1823 | uVar1 & 0x7ba5e7dc;
        uVar1 = uVar3 ^ 0x2b7e1ab7;
        bVar66 = y_84 < 10;
        bVar58 = (uVar1 | (uVar1 & 0xa7a7df42 | (uVar3 ^ 0x50002008) & 0x585820bd) ^
                          ((uVar2 ^ 0x2cdc614) & 0xa7a7df42 | (uVar2 ^ 0xfd3239eb) & 0x585820bd) ^
                          0xffffffff) == 0xffffffff;
        bVar57 = !bVar58;
        bVar64 = 9 < y_84;
        bVar7 = bVar57 && bVar64 || bVar66 && bVar58;
        bVar70 = (bVar57 || bVar66) != (bVar64 || bVar58);
        bVar60 = bVar7 != bVar64;
        bVar7 = bVar60 && bVar7;
        bVar62 = !bVar60 || (!bVar57 || !bVar64) && (!bVar66 || !bVar58);
        bVar63 = bVar62 != bVar70;
        bVar62 = bVar7 && bVar62;
        bVar7 = (bVar62 && bVar7 || bVar62 != bVar7) != bVar70;
        bVar57 = bVar7 == (bVar63 && (bVar60 && (bVar57 && bVar64 || bVar66 && bVar58) || bVar70))
                 && ((!bVar63 ||
                     (!bVar60 || (!bVar57 || !bVar64) && (!bVar66 || !bVar58)) && !bVar70) || !bVar7
                    );
        iVar73 = 0x1db2b7ca;
        iVar71 = 0x5aa9a0a5;
        goto LAB_0014f77c;
      }
      if (iVar71 < 0x3f72bdf5) {
        if (iVar71 == 0x34992c28) {
          uVar55 = 0xffffffff;
          iVar73 = -0x167a1b56;
        }
        else if (iVar71 == 0x3ec2c1d8) {
          iVar73 = -0x4126c1fb;
        }
        goto LAB_0014bec4;
      }
      if (iVar71 == 0x3f72bdf5) {
        bVar66 = y_84 < 10;
        uVar2 = (x_83 + -1) * x_83;
        uVar1 = uVar2 & (uVar2 ^ 0xffffffff);
        uVar2 = (uVar2 & 0x1b36c7ef | ~uVar2 & 0xe4c93810) ^
                ((uVar1 ^ 0xffffffff) & 0x1b36c7ef | uVar1 & 0xe4c93810) |
                (uVar2 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar1 = (uVar2 ^ 1) & uVar2;
        uVar2 = ~uVar2 & 0xfffffffe | uVar2 & 1;
        uVar2 = uVar1 & uVar2 | uVar1 ^ uVar2;
        uVar1 = uVar2 & (uVar2 ^ 0xffffffff);
        uVar2 = ((uVar2 ^ 0xffffffff) & 0x1068c294 | uVar2 & 0xef973d6b) ^ 0xef973d6b;
        uVar1 = uVar2 & uVar1 | uVar2 ^ uVar1;
        bVar63 = ((uVar1 ^ 0xffffffff) & 0x21115cda | uVar1 & 0xdeeea325) == 0x21115cda;
        bVar57 = !bVar63;
        bVar60 = 9 < y_84 != bVar57;
        bVar62 = bVar66 == bVar63;
        bVar64 = (!bVar57 && !bVar66) == (bVar66 && bVar66 == bVar57);
        bVar66 = !bVar66;
        bVar63 = !bVar63;
        bVar57 = (bVar66 || bVar63) && bVar62;
        bVar7 = bVar60 != bVar57;
        bVar57 = (bVar64 || (bVar60 && bVar57 || bVar7)) ==
                 (((bVar60 && ((bVar66 || bVar63) && bVar62) || bVar7) || !bVar64) &&
                 (bVar64 || (!bVar60 || (!bVar66 && !bVar63 || !bVar62)) && !bVar7)) &&
                 ((bVar64 || (bVar60 && ((bVar66 || bVar63) && bVar62) || bVar7)) ||
                 ((bVar60 && ((bVar66 || bVar63) && bVar62) || bVar7) || !bVar64) &&
                 (bVar64 || (!bVar60 || (!bVar66 && !bVar63 || !bVar62)) && !bVar7));
        iVar71 = -0x54bc3b6b;
        iVar73 = -0x3affd21b;
      }
      else {
        if (iVar71 != 0x40668bc6) goto LAB_0014bec4;
        _JNIEnv::RegisterNatives(local_a8,local_c8,local_b8,2);
        uVar1 = -(0x769ed4d3 - (x_83 + 0x769ed4d2)) * x_83;
        uVar3 = (uVar1 ^ 0xffffffff) & 0x5ba080dc | uVar1 & 0xa45f7f23;
        uVar1 = (uVar1 ^ 0x66df91d0) & uVar1;
        uVar2 = uVar3 ^ 0xc280eef3 | 0x99206e2f;
        uVar1 = (uVar2 & 0x8107497d | (uVar3 ^ 0x3d7f110c) & 0x66d89080) ^
                ((uVar1 ^ 0xffffffff) & 0x8107497d | uVar1 & 0x7ef8b682) |
                (uVar2 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar2 = (uVar1 ^ 0xffffffff) & 0x99206e2f | uVar1 & 0x66df91d0;
        uVar3 = (uVar2 ^ 0xffffffff) & 0x565abe48 | uVar2 & 0xa9a541b7;
        uVar1 = uVar3 ^ 0x565abe49;
        uVar2 = (~uVar2 & 0x81e46e91 | 1 | uVar2 & 0x7e1b916e) ^
                (uVar1 & 0x81e46e91 | (uVar3 ^ 0x28010126) & 0x7e1b916e) |
                (~uVar2 | 1 | uVar1) ^ 0xffffffff;
        uVar1 = (uVar2 | 0x70e4f337) ^ 0xffffffff;
        uVar1 = ((uVar2 & 0x70e4f337 | uVar1) ^ 0xffffffff) & 0x70e4f337 | uVar1 & 0x8f1b0cc8;
        bVar57 = 9 < y_84 != ((uVar1 & 0xec95cfdc | ~uVar1 & 0x136a3023) == 0x136a3023);
        bVar66 = bVar57 != 9 < y_84;
        bVar7 = bVar66 && bVar57;
        bVar64 = bVar7 != bVar57;
        bVar57 = ((!bVar64 || (!bVar66 || !bVar57)) || bVar64) && (bVar64 && bVar7) == !bVar64;
        iVar71 = -0x260794a3;
        iVar73 = 0x61e733f1;
      }
    }
  }
  else if (iVar71 < 0x61e733f1) {
    if (iVar71 < 0x4a8ec116) {
      iVar73 = 0x1e665592;
      if (iVar71 == 0x40d89b63) goto LAB_0014bec4;
      if (iVar71 == 0x42a21a6c) {
        local_d0 = _JavaVM::GetEnv(param_1,&local_a0,0x10006);
        uVar3 = (-0x1d1008c8 - (-0x1d1008c7 - x_83)) * x_83;
        uVar1 = (uVar3 ^ 0xfffffffe) & uVar3;
        uVar2 = ((uVar3 ^ 0xffffffff) & 0x93dfb476 | uVar3 & 0x6c204b88) ^ 0x6c204b88;
        uVar1 = uVar2 & uVar1 | uVar2 ^ uVar1;
        bVar66 = (~(~uVar3 & (uVar1 ^ 0xffffffff) | uVar1 & uVar3) | uVar1 ^ 0xffffffff) ==
                 0xffffffff;
        bVar57 = !bVar66;
        bVar60 = y_84 < 10 != bVar66;
        bVar63 = 9 < y_84 == bVar57;
        bVar70 = 9 < y_84;
        bVar66 = !bVar60;
        bVar7 = bVar60 != (bVar63 && (bVar70 || bVar57));
        bVar58 = !bVar57;
        bVar61 = bVar57 == (bVar57 || bVar58);
        bVar64 = bVar7 || (bVar60 && (bVar63 && (bVar70 || bVar61))) &&
                          (!bVar60 || (!bVar63 || (bVar70 || (bVar57 || (bVar57 || bVar58)))));
        bVar62 = (bVar66 && (bVar66 && bVar60) || bVar66 != (bVar66 && bVar60)) == bVar64;
        bVar57 = bVar62 == (bVar66 && bVar64 || bVar66 != bVar64) &&
                 (bVar62 ||
                 (bVar66 && (bVar7 || (bVar60 && (bVar63 && (bVar70 || bVar61))) &&
                                      (!bVar60 ||
                                      (!bVar63 || (bVar70 || (bVar57 || (bVar57 || bVar58)))))) ||
                 bVar66 != bVar64));
        iVar71 = -0x18028afe;
        iVar73 = 0x3f72bdf5;
      }
      else {
        iVar73 = iVar71;
        if (iVar71 != 0x45433c51) goto LAB_0014bec4;
        bVar66 = y_84 < 10;
        uVar1 = (-0x65c5647 - (-0x65c5646 - x_83)) * x_83;
        uVar2 = uVar1 ^ 0xffffffff | 0x67effa6;
        uVar3 = (uVar1 ^ 0xffffffff) & 0x3211f4ae | uVar1 & 0xcdee0b51;
        uVar1 = ((uVar1 ^ 0xf9810059 | 0xf9810059) & 0xf885f702 | (uVar1 ^ 0x67effa6) & 0x67a08a4) ^
                (uVar2 & 0xf885f702 | ~uVar2 & 0x77a08fd);
        uVar2 = (uVar1 ^ 0xffffffff) & 0xe7c0b2c3 | uVar1 & 0x183f4d3c;
        uVar1 = uVar2 ^ 0xe1be4d64;
        uVar2 = (uVar3 ^ 0xcdee0b51) & uVar1 | (uVar2 ^ 0x1e41b29b) & (uVar3 ^ 0x3211f4ae);
        bVar64 = 9 < y_84;
        bVar58 = ((uVar2 ^ uVar1) & uVar2) == 0;
        bVar57 = !bVar58;
        bVar62 = bVar58 != bVar57;
        bVar63 = bVar64 != bVar58;
        bVar60 = bVar57 && bVar66 || bVar64 && bVar58;
        bVar70 = !bVar58;
        bVar7 = (bVar63 && bVar64) != bVar60;
        bVar62 = bVar64 != ((!bVar62 || (!bVar70 || (!bVar70 || !bVar58))) &&
                           (!bVar62 || bVar70) == ((!bVar62 || bVar70) && (bVar62 && bVar58)));
        bVar57 = ((bVar62 || ((bVar63 && bVar64) && (bVar57 && bVar66 || bVar64 && bVar58) || bVar7)
                  ) || (((bVar63 && bVar64) && (bVar57 && bVar66 || bVar64 && bVar58) || bVar7) ||
                       !bVar62) &&
                       (((!bVar63 || !bVar64) || (!bVar57 || !bVar66) && (!bVar64 || !bVar58)) &&
                        !bVar7 || bVar62)) &&
                 (!bVar62 &&
                 (((!bVar63 || !bVar64) || (!bVar57 || !bVar66) && (!bVar64 || !bVar58)) && !bVar7))
                 == ((((!bVar63 || !bVar64) || (!bVar57 || !bVar66) && (!bVar64 || !bVar58)) &&
                     !bVar7) && bVar62 || ((bVar63 && bVar64) && bVar60 || bVar7) && !bVar62);
        iVar71 = 0x7ed6e876;
        iVar73 = -0x4126c1fb;
      }
    }
    else if (iVar71 < 0x5aa9a0a5) {
      if (iVar71 == 0x4a8ec116) {
        _JNIEnv::RegisterNatives(local_a8,local_c8,local_b8,2);
        uVar2 = -(1 - x_83) * x_83;
        uVar1 = uVar2 & (uVar2 ^ 0xffffffff);
        uVar2 = ((uVar2 ^ 0xffffffff) & 0xf699ee70 | uVar2 & 0x966118f) ^ 0x966118f;
        uVar2 = uVar2 & uVar1 | uVar2 ^ uVar1;
        uVar1 = ((uVar2 ^ 0xffffffff) & 0xe5d8ead7 | uVar2 & 0x1a271528) ^ 0x1a271529;
        uVar1 = uVar2 & 0xfffffffe & uVar1 | uVar2 & 0xfffffffe ^ uVar1;
        uVar1 = uVar1 & 0xeb0bb023 | ~uVar1 & 0x14f44fdc;
        bVar57 = y_84 < 10;
        bVar63 = ((uVar1 ^ 0x14f44fdc) & 0x238d3542 | (uVar1 ^ 0xeb0bb023) & 0xdc72cabd) !=
                 0x238d3542;
        bVar66 = 9 < y_84;
        bVar7 = bVar66 == bVar63;
        bVar57 = (bVar63 || bVar57) == (!bVar57 || bVar57 != bVar63);
        bVar62 = !bVar66;
        bVar60 = !bVar63;
        bVar64 = ((bVar62 || bVar60) && bVar7) == bVar57;
        bVar57 = (bVar64 || (!bVar62 && !bVar60 || !bVar7)) ==
                 ((bVar57 || (!bVar66 || !bVar63) && bVar7) &&
                 ((!bVar62 && !bVar60 || !bVar7) || !bVar57)) &&
                 ((bVar64 || (!bVar62 && !bVar60 || !bVar7)) ||
                 (bVar57 || (!bVar66 || !bVar63) && bVar7) &&
                 ((!bVar62 && !bVar60 || !bVar7) || !bVar57));
        iVar71 = -0x1ea283ca;
        iVar73 = 0x3ec2c1d8;
      }
      else {
        if (iVar71 != 0x592ed128) goto LAB_0014bec4;
        _JNIEnv::RegisterNatives(local_a8,local_c8,local_b8,2);
        uVar2 = (x_83 + -1) * x_83;
        uVar1 = (uVar2 ^ 0x2f582ec5) & uVar2;
        uVar1 = uVar1 & ((uVar2 | 0xd0a7d13a) ^ 0xffffffff) |
                (uVar2 | 0xd0a7d13a) ^ uVar1 ^ 0xffffffff;
        uVar1 = (uVar1 ^ 0xffffffff) & 0xd0a7d13a | uVar1 & 0x2f582ec5;
        uVar3 = (uVar1 ^ 0xffffffff) & 0xee63e8f2 | uVar1 & 0x119c170d;
        uVar1 = (uVar1 ^ 0x269e877e) & uVar1;
        uVar2 = (uVar3 ^ 0x119c170d) & (uVar3 ^ 0xc8fd6f8c);
        uVar3 = ((uVar3 ^ 0xee63e8f3) & 0x11380802 |
                (uVar3 ^ 0x119c170d) & 1 | (uVar3 ^ 0x119c170c) & 0xeec7f7fd) ^ 0xeec7f7fd;
        uVar1 = ((uVar2 ^ 0xffffffff) & 0xa5ddedc | uVar2 & 0xf5a22123) ^
                ((uVar1 ^ 0xffffffff) & 0xa5ddedc | uVar1 & 0xf5a22123) |
                (~uVar2 | uVar1 ^ 0xffffffff) ^ 0xffffffff;
        uVar1 = (uVar1 ^ 0xffffffff) & 0xd9617880 | uVar1 & 0x269e877f;
        uVar1 = uVar1 & uVar3 | uVar1 ^ uVar3;
        uVar2 = (uVar1 ^ 0xffffffff) & 0x6ca3e560;
        uVar1 = (uVar1 ^ 0x6ca3e560) & uVar1;
        uVar3 = uVar2 ^ uVar1;
        bVar57 = ((uVar3 ^ 0xffffffff) & 0x935c1a9f) == 0 &&
                 ((uVar2 & uVar1) == 0 && (uVar3 & 0x6ca3e560) == 0);
        bVar62 = y_84 < 10 != bVar57;
        bVar60 = 9 < y_84 == bVar57;
        bVar57 = !bVar62;
        bVar64 = (bVar60 || y_84 < 10) != bVar57;
        bVar60 = !bVar60;
        bVar63 = !bVar57;
        bVar7 = bVar64 || (bVar60 && 9 < y_84) && bVar63;
        bVar66 = !bVar64 && ((!bVar60 || y_84 < 10) || !bVar63);
        bVar66 = ((bVar62 && bVar57) && bVar62 || (bVar62 && bVar57) != bVar62) ==
                 ((bVar66 && bVar7) != bVar66 ||
                 ((!bVar64 && ((!bVar60 || y_84 < 10) || !bVar63)) &&
                 (bVar64 || (bVar60 && 9 < y_84) && bVar63)) &&
                 (!bVar64 && ((!bVar60 || y_84 < 10) || !bVar63)));
        bVar57 = bVar66 == (bVar57 && bVar7 || bVar57 != bVar7) &&
                 (bVar66 ||
                 (bVar57 && (bVar64 || (bVar60 && 9 < y_84) && bVar63) || bVar57 != bVar7));
        iVar71 = -0x4e01322e;
        iVar73 = -0x11353274;
      }
    }
    else {
      iVar73 = 0x1db2b7ca;
      if ((iVar71 == 0x5aa9a0a5) || (iVar73 = iVar71, iVar71 != 0x5c7e0b4f)) goto LAB_0014bec4;
      uVar1 = (0x2febd3f5 - (-0xd307ab1 - (x_83 + -0x3d1c4ea7))) * x_83;
      uVar2 = uVar1 | 0x8181c62e;
      uVar1 = uVar1 & 0x8181c62e;
      uVar2 = (uVar2 ^ uVar1) & 0xb223510b | (uVar2 ^ uVar1 ^ 0xffffffff) & 0x4ddcaef4;
      uVar1 = (uVar2 ^ 0x33a29724) & (uVar2 ^ 0x33a29725);
      uVar2 = (uVar2 ^ 0xcc5d68da) & 0xfffffffe | (uVar2 ^ 0x33a29725) & 1;
      uVar1 = uVar1 & uVar2 | uVar1 ^ uVar2;
      uVar1 = ((uVar1 | 0x9f136adc) & 0xf87f0622 | ~(uVar1 | 0x9f136adc) & 0x780f9dd) ^
              ((uVar1 ^ 0xffffffff) & 0xf87f0622 | 0x606c0422 | uVar1 & 0x70068dc);
      uVar2 = (uVar1 ^ 0xffffffff) & 0xb8604538 | uVar1 & 0x479fbac7;
      uVar1 = uVar2 ^ 0xd88cd01b;
      bVar57 = 9 < y_84;
      bVar63 = (uVar1 | (uVar1 & 0x5d7dee4c | (uVar2 ^ 0x220201a0) & 0xa28211b3) ^ 0xa28211b3) ==
               0xffffffff;
      bVar66 = (bVar63 && bVar63 == bVar57) != (y_84 < 10 && !bVar63);
      bVar64 = ((bVar63 || !bVar57) && (9 < y_84 || !bVar63) || bVar57) == bVar66;
      bVar7 = bVar57;
      bVar62 = 9 >= y_84;
      bVar60 = bVar63;
      bVar57 = ((((bVar63 || !bVar7) && (!bVar62 || !bVar60) || bVar57) || !bVar66) || !bVar64) &&
               (((!bVar63 && bVar7 || bVar62 && bVar60) && !bVar57) && bVar66) == bVar64;
      iVar71 = 0x7ed6e876;
      iVar73 = -0x757b6db7;
    }
  }
  else if (iVar71 < 0x7219d022) {
    if (0x706d66b5 < iVar71) {
      if (iVar71 == 0x706d66b6) {
        _JNIEnv::RegisterNatives(local_a8,local_c8,local_b8,2);
        iVar73 = -0x6f036c3c;
      }
      else if (iVar71 == 0x717f5d9a) {
        iVar73 = 0x7219d022;
      }
      goto LAB_0014bec4;
    }
    if (iVar71 != 0x61e733f1) {
      if (iVar71 == 0x6704451b) {
        *(undefined1 **)local_b0 = &DAT_0022214c;
        *(undefined **)(local_b8 + 8) = &DAT_00222160;
        *(code **)(local_b8 + 0x10) = getMyInstaData;
        puStack_78 = &DAT_00222160;
        local_80 = &DAT_00222178;
        local_a8 = local_a0;
        local_70 = getWeijuData;
        iVar73 = -0x284ae28d;
      }
      goto LAB_0014bec4;
    }
    uVar3 = -((0x3335afb - (x_83 + 0x3335afa)) * x_83);
    uVar1 = (uVar3 ^ 0x3987298f) & uVar3;
    uVar2 = (((uVar3 ^ 0xffffffff) & 0x28030884 | uVar3 & 0x17bca37b) ^ 0x17bca37b) & 0x3987298f;
    uVar1 = uVar2 & uVar1 | uVar2 ^ uVar1;
    uVar2 = (uVar1 ^ 0xffffffff) & 0x12d11367 | uVar1 & 0xed2eec98;
    uVar1 = uVar2 ^ 0xd4a9c516;
    bVar61 = ((uVar1 & 0x93856a77 | (uVar2 ^ 0x28521088) & 0x6c7a9588) ^
              (uVar3 & 0x93856a77 | ~uVar3 & 0x6c7a9588) | (uVar1 | uVar3) ^ 0xffffffff) ==
             0xffffffff;
    bVar57 = y_84 < 10;
    bVar70 = bVar57 != bVar61;
    bVar66 = bVar57 == 9 < y_84 || !bVar57;
    bVar64 = bVar70 == (bVar70 || bVar57 && bVar61);
    bVar7 = (bVar61 && bVar61 == bVar66) == (bVar66 || bVar61);
    bVar58 = !bVar70;
    bVar57 = !bVar57;
    bVar61 = !bVar61;
    bVar63 = bVar64 || bVar70 && (bVar58 && (bVar57 || bVar61));
    bVar69 = !bVar64;
    bVar8 = !bVar70;
    bVar9 = !bVar58;
    bVar59 = !bVar57;
    bVar10 = !bVar61;
    bVar66 = !bVar7;
    bVar62 = bVar66 != (bVar66 && bVar7);
    bVar60 = bVar66 == bVar63;
    bVar57 = (bVar63 && ((!bVar66 || (!bVar66 || !bVar7)) && !bVar62) ||
             (bVar66 && (bVar66 && bVar7) || bVar62) &&
             (bVar69 && (bVar8 || (bVar9 || bVar59 && bVar10)))) ==
             (bVar60 && (bVar7 || bVar69 && (bVar8 || (bVar9 || bVar59 && bVar10)))) &&
             ((!bVar60 || !bVar7 && (!bVar69 || !bVar8 && (!bVar9 && (!bVar59 || !bVar10)))) ||
             (!bVar64 && (!bVar70 || (!bVar58 || !bVar57 && !bVar61)) || bVar62) &&
             (bVar7 < 2 && !bVar62 || (!bVar69 || !bVar8 && (!bVar9 && (!bVar59 || !bVar10)))));
    iVar71 = 0x706d66b6;
    iVar73 = -0x38579f7c;
  }
  else if (iVar71 < 0x7dd8243a) {
    if (iVar71 != 0x7219d022) {
      if (iVar71 == 0x788db0da) {
        *(undefined8 *)(local_c0 + 0x20) = 0;
        *(undefined8 *)(local_c0 + 0x28) = 0;
        *(undefined8 *)(local_c0 + 0x10) = 0;
        *(undefined8 *)(local_c0 + 0x18) = 0;
        *(undefined8 *)local_c0 = 0;
        *(undefined8 *)(local_c0 + 8) = 0;
        iVar73 = 0x64137aa;
      }
      goto LAB_0014bec4;
    }
    uVar2 = -((1 - x_83) * x_83);
    uVar1 = (uVar2 ^ 0xdf7688f8) & uVar2;
    uVar1 = uVar1 & ((uVar2 | 0x20897707) ^ 0xffffffff) | (uVar2 | 0x20897707) ^ uVar1 ^ 0xffffffff;
    uVar2 = uVar1 ^ 0xffffffff;
    uVar3 = uVar2 & 0x20897707 | uVar1 & 0xdf7688f8;
    uVar1 = (uVar3 ^ 1) & uVar3;
    uVar2 = (uVar3 ^ 0xffffffff) & 0xfffffffe | uVar2 & 1;
    uVar2 = uVar1 & uVar2 | uVar1 ^ uVar2;
    uVar1 = (uVar2 ^ 0xf115cb75) & uVar2;
    uVar1 = uVar1 & ((uVar2 | 0xeea348a) ^ 0xffffffff) | (uVar2 | 0xeea348a) ^ uVar1 ^ 0xffffffff;
    uVar1 = (uVar1 ^ 0xffffffff) & 0x9b8a33c | uVar1 & 0xf6475cc3;
    bVar64 = ((uVar1 ^ 0x902d4000) & 0x903dd032 | (uVar1 ^ 0x7420784) & 0x6fc22fcd) == 0x903dd032;
    bVar57 = !bVar64;
    bVar66 = y_84 < 10;
    bVar60 = 9 < y_84 != bVar64;
    bVar66 = (bVar57 || bVar66) == (bVar66 && bVar66 == bVar57);
    bVar64 = (bVar60 && 9 < y_84) == bVar60;
    bVar63 = 9 < y_84;
    bVar70 = !bVar60;
    bVar62 = bVar64 || (bVar60 && bVar63) && bVar70;
    bVar57 = !bVar66;
    bVar7 = bVar57 == bVar62;
    bVar57 = (((bVar64 || (bVar60 && bVar63) && bVar70) || !bVar57) &&
              (!bVar66 || !bVar64 && ((!bVar60 || !bVar63) || !bVar70)) ||
             (bVar57 && (bVar64 || (bVar60 && bVar63) && bVar70) || !bVar7)) &&
             ((!bVar64 && ((!bVar60 || !bVar63) || !bVar70)) && bVar57 || bVar66 && bVar62) ==
             ((!bVar57 || !bVar64 && ((!bVar60 || !bVar63) || !bVar70)) && bVar7);
    iVar71 = 0x717f5d9a;
    iVar73 = 0x45433c51;
  }
  else {
    if (iVar71 != 0x7dd8243a) {
      if (iVar71 == 0x7ed6e876) {
        uVar1 = (x_83 + -1) * x_83;
        uVar1 = (uVar1 | 0x47a4c394) ^ uVar1 & 0x47a4c394;
        uVar3 = uVar1 & 0x47a4c394 | (uVar1 ^ 0xffffffff) & 0xb85b3c6b;
        uVar2 = (~uVar3 ^ 0xe469e4ed) & (uVar3 ^ 0xffffffff);
        uVar1 = (uVar3 ^ 0x1b961b12) & uVar3;
        uVar3 = ~uVar3 & 1 | uVar3 ^ 0xfffffffe;
        uVar1 = uVar2 & uVar1 | uVar2 ^ uVar1;
        uVar1 = (uVar1 ^ 0xffffffff) & 0x848f1b1b | uVar1 & 0x7b70e4e4;
        uVar1 = (uVar1 ^ 0x60e6fff7) & (uVar3 ^ 0xffffffff) | uVar3 ^ uVar1 ^ 0x9f190008;
        bVar66 = y_84 < 10;
        bVar61 = ((uVar1 ^ 0xffffffff) & 0xa0c981e3 | uVar1 & 0x5f367e1c) == 0x5f367e1c;
        bVar57 = !bVar61;
        bVar70 = bVar66 == bVar57 || 9 < y_84;
        bVar58 = bVar66 != bVar57;
        bVar62 = (!bVar61 || y_84 < 10) && (!bVar66 || !bVar57);
        bVar64 = bVar70 && (bVar58 && y_84 < 10);
        bVar7 = bVar62 && (bVar61 && 9 < y_84 || bVar66 && bVar57);
        bVar60 = bVar70 != bVar64;
        bVar63 = bVar62 != bVar7;
        bVar57 = ((bVar62 && bVar7 || bVar63) && !bVar60 || (bVar70 && bVar64 || bVar60) && !bVar63)
                 == (bVar70 == bVar62 &&
                    (bVar58 && y_84 < 10 || (bVar61 && 9 < y_84 || bVar66 && bVar57))) &&
                 ((bVar70 != bVar62 ||
                  (!bVar58 || 9 < y_84) && ((!bVar61 || y_84 < 10) && (!bVar66 || !bVar57))) ||
                 (!bVar63 || bVar60) && (!bVar60 || bVar63));
        iVar73 = 0x4a8ec116;
        iVar71 = -0x1ea283ca;
        goto LAB_0014f77c;
      }
      goto LAB_0014bec4;
    }
    uVar2 = -((1 - x_83) * x_83);
    uVar1 = ((uVar2 | 0x12114eb) & 0xf8081f87 | ~(uVar2 | 0x12114eb) & 0x7f7e078) ^
            ((uVar2 ^ 0xffffffff) & 0xf8081f87 | 0xf8080b04 | uVar2 & 0x1210068);
    uVar3 = (uVar1 ^ 0xffffffff) & 0x864f5a4b | uVar1 & 0x79b0a5b4;
    uVar1 = uVar3 ^ 0x7891b15e;
    bVar57 = y_84 < 10;
    bVar70 = (uVar1 | (uVar1 & (uVar2 ^ 0xffffffff) | (uVar3 ^ 0x876e4ea1) & uVar2) ^ 0xffffffff) ==
             0xffffffff;
    bVar66 = 9 < y_84;
    bVar7 = (bVar70 && !bVar57) != (bVar57 != bVar70 && bVar57);
    bVar60 = !bVar66;
    bVar57 = !bVar57;
    bVar63 = !bVar70;
    bVar64 = !bVar7;
    bVar62 = ((bVar70 || bVar60) && (bVar57 || bVar63) || bVar66) == bVar64;
    bVar7 = (!bVar66 && (!bVar70 && !bVar60 || !bVar57 && (!bVar63 || bVar63) != bVar63) ||
            (((bVar70 || bVar60) && (bVar57 || bVar63) || bVar66) &&
            ((!bVar70 && !bVar60 || !bVar57 && !bVar63) && !bVar66)) &&
            ((!bVar70 && !bVar60 || !bVar57 && !bVar63) && !bVar66)) !=
            ((bVar7 && bVar64) && bVar7 || (bVar7 && bVar64) != bVar7);
    bVar57 = (!bVar7 || (((bVar70 || bVar60) && (bVar57 || bVar63) || bVar66) && bVar64 || !bVar62))
             && bVar7 == (((!bVar70 && !bVar60 || !bVar57 && !bVar63) && !bVar66 || !bVar64) &&
                         bVar62);
    iVar71 = -0x150eac6d;
    iVar73 = 0x310f4737;
  }
LAB_0014bebc:
  if (bVar57) {
    iVar73 = iVar71;
  }
  goto LAB_0014bec4;
}

