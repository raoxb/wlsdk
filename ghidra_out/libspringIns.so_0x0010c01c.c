
/* processData(_JNIEnv*, _jobject*, _jbyteArray*, _jstring*) */

undefined8 processData(_JNIEnv *param_1,_jobject *param_2,_jbyteArray *param_3,_jstring *param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  bool bVar11;
  byte bVar12;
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
  int iVar31;
  int iVar32;
  bool bVar33;
  _JNIEnv *p_Var34;
  int iVar35;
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
  int iVar48;
  int iVar49;
  _jobject *p_Var50;
  _jbyteArray *p_Var51;
  undefined8 uVar52;
  char *pcVar53;
  _jclass *p_Var54;
  undefined8 uVar55;
  _jfieldID *p_Var56;
  ulong uVar57;
  _jarray *p_Var58;
  signed *psVar59;
  allocator *paVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  _jarray *local_128;
  _jstring *local_120;
  _JNIEnv *local_118;
  byte local_102;
  byte local_101;
  vector<signed_char,std::allocator<signed_char>> *local_100;
  allocator *local_f8;
  string *local_f0;
  allocator *local_e8;
  string *local_e0;
  allocator *local_d8;
  signed *local_d0;
  vector<signed_char,std::allocator<signed_char>> *local_c8;
  signed *local_c0;
  allocator *local_b8;
  string *local_b0;
  _jmethodID *local_a8;
  undefined8 local_a0;
  _jobject *local_98;
  _jmethodID *local_90;
  undefined8 local_88;
  _jobject *local_80;
  undefined1 local_72;
  undefined1 local_71;
  long local_70;
  
  paVar60 = (allocator *)&local_180;
  lVar10 = tpidr_el0;
  local_12c = 0x2393;
  local_130 = 0xffffdc6c;
  local_134 = 0xfffffffe;
  local_138 = 0xfffffffe;
  local_13c = 1;
  local_140 = 0xabce209;
  local_144 = 0xf51e8ff4;
  local_148 = 0x5fbf2295;
  local_14c = 0x5b4964c0;
  local_150 = 1;
  local_154 = 0xe1b514ca;
  local_158 = 0x73e239b2;
  local_15c = 0x8c1dc64d;
  local_160 = 0x3b898e5c;
  local_70 = *(long *)(lVar10 + 0x28);
  local_164 = 0xfffffffe;
  uVar3 = -((0x31cfd24e - (0x31cfd24e - (0xddc3c99 - ~-(x + 0xddc3c99)))) * x);
  uVar4 = uVar3 | 0x59a462b4;
  uVar3 = (uVar3 ^ 0xa65b9d4b) & uVar3;
  uVar3 = (uVar4 & 0x34d33b55 | ~uVar4 & 0xcb2cc4aa) ^
          ((uVar3 ^ 0xffffffff) & 0x34d33b55 | uVar3 & 0xcb2cc4aa) |
          (uVar4 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
  uVar4 = (uVar3 ^ 0xffffffff) & 0x90c76f2c | uVar3 & 0x6f3890d3;
  uVar3 = (uVar4 ^ 0xc9630d99) & (uVar4 ^ 0xc9630d98);
  uVar4 = (uVar4 ^ 0x369cf266) & 0xfffffffe | (uVar4 ^ 0xc9630d98) & 1;
  uVar4 = uVar3 & uVar4 | uVar3 ^ uVar4;
  uVar3 = ((uVar4 ^ 0xffffffff) & 0xdff59fb7 | uVar4 & 0x200a6048) ^ 0xdff59fb7 | 0x5d61bea8;
  uVar3 = (uVar3 & 0x255d6701 | ~uVar3 & 0xdaa298fe) ^
          ((uVar4 ^ 0xffffffff) & 0x255d6701 | 0x201c4101 | uVar4 & 0x582098a8);
  uVar4 = (uVar3 ^ 0xffffffff) & 0xb2f754b0 | uVar3 & 0x4d08ab4f;
  uVar3 = uVar4 ^ 0x106915e7;
  uVar4 = (uVar3 & 0xf568f810 | (uVar4 ^ 0xa960208) & 0xa9707ef) ^ 0xf568f810;
  local_102 = ((uVar4 ^ uVar3) & uVar4) == 0;
  local_168 = 0xd1c86ebd;
  local_101 = y < 10;
  local_16c = 0xff3689bf;
  local_170 = 0xa4b69b3f;
  local_174 = 0x210d7a20;
  local_178 = 0xb880ede9;
  local_17c = 0x1806fbe0;
  local_180 = 0x586e81f;
  local_128 = (_jarray *)param_3;
  local_120 = param_4;
  local_118 = param_1;
  iVar48 = 0x4f139d21;
LAB_0010c52c:
  do {
    while( true ) {
      iVar49 = iVar48;
      p_Var34 = local_118;
      p_Var58 = local_128;
      iVar64 = 0x74fd005;
      iVar62 = 0x162ca8ae;
      iVar48 = iVar49;
      if (0x156fa74d < iVar49) break;
      if (iVar49 < -0x1fe7004d) {
        if (iVar49 < -0x6f59f045) {
          if (iVar49 == -0x79d87ed8) {
            std::vector<signed_char,std::allocator<signed_char>>::vector<signed_char*>
                      (local_100,local_d0,local_c0,local_f8);
            std::allocator<signed_char>::~allocator((allocator<signed_char> *)local_f8);
            pcVar53 = (char *)_JNIEnv::GetStringUTFChars(local_118,local_120,(uchar *)0x0);
            local_71 = y_34 < 10;
            uVar4 = (x_33 + -1) * x_33;
            uVar8 = uVar4 | 0xaa59dedd;
            uVar3 = (uVar4 ^ 0x55a62122) & uVar4;
            uVar3 = (uVar8 & 0xa7157885 | ~uVar8 & 0x58ea877a) ^
                    ((uVar3 ^ 0xffffffff) & 0xa7157885 | uVar3 & 0x58ea877a) |
                    (uVar8 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
            uVar8 = (uVar3 ^ 0xffffffff) & 0x7bd1b338 | uVar3 & 0x842e4cc7;
            uVar3 = uVar8 ^ 0x2e77921b;
            uVar4 = (uVar3 & 0x1d6276a6 | (uVar8 ^ 0xc0880940) & 0xe29d8959) ^
                    (uVar4 & 0x1d6276a6 | ~uVar4 & 0xe29d8959);
            bVar41 = 9 < y_34;
            local_72 = ((uVar4 ^ uVar3) & uVar4) == 0;
            bVar36 = !(bool)local_72;
            bVar11 = bVar41 != bVar36;
            bVar2 = (!bVar36 && !(bool)local_71) == (y_34 < 10 && !(bool)local_72);
            bVar45 = 9 < y_34;
            bVar43 = ((bVar41 && bVar36 || bVar11) || bVar2) ==
                     ((bVar2 || (!bVar41 || !bVar36) && !bVar11) &&
                     ((bVar45 && bVar36 || bVar11) || !bVar2));
            iVar48 = 0x28bf6d38;
            if (bVar43 && (((bVar41 && bVar36 || bVar11) || bVar2) ||
                          (bVar2 || (!bVar41 || !bVar36) && !bVar11) &&
                          ((bVar45 && bVar36 || bVar11) || !bVar2))) {
              iVar48 = 0x3ac7af1a;
            }
            iVar49 = 0xe6ee589;
            iVar31 = 0x66171265;
            iVar32 = -0xab58f97;
            iVar35 = 0x5532d6d2;
            if (bVar43 && (((bVar41 && bVar36 || bVar11) || bVar2) ||
                          (bVar2 || (!bVar41 || !bVar36) && !bVar11) &&
                          ((bVar45 && bVar36 || bVar11) || !bVar2))) {
              iVar49 = -0x27bb68c9;
              iVar31 = -0x27bb68c9;
              iVar32 = 0x6eaa3ae9;
              iVar35 = 0x3ac7af1a;
            }
            iVar63 = 0xf08a4a8;
            do {
              while( true ) {
                while (iVar61 = iVar63, iVar61 < 0x28bf6d38) {
                  if (iVar61 < -0xab58f97) {
                    iVar63 = iVar48;
                    if ((iVar61 != -0x6251e454) && (iVar63 = iVar61, iVar61 == -0x27bb68c9)) {
                      iVar63 = 0x66171265;
                    }
                  }
                  else {
                    iVar63 = 0x5d2de310;
                    if (((iVar61 != -0xab58f97) && (iVar63 = -0x6251e454, iVar61 != 0xe6ee589)) &&
                       (iVar63 = iVar61, iVar61 == 0xf08a4a8)) {
                      bVar36 = !(bool)local_72;
                      bVar41 = !(bool)local_71;
                      bVar11 = bVar36 != bVar41;
                      bVar45 = (bVar41 || (bool)local_72) ==
                               ((bool)local_72 == bVar41 && (bool)local_72);
                      bVar44 = !bVar36;
                      bVar40 = !bVar41;
                      bVar37 = !bVar11;
                      bVar43 = (bVar44 || bVar40) && bVar37;
                      bVar2 = !bVar45;
                      iVar63 = -0x6251e454;
                      if (((bVar43 == bVar2 || (!bVar44 && !bVar40 || !bVar37)) ||
                          (!bVar45 || (!bVar36 || !bVar41) && !bVar11) &&
                          ((!bVar44 && !bVar40 || !bVar37) || !bVar2)) &&
                          (bVar43 != bVar2 && bVar43) ==
                          (bVar45 && (bVar36 && bVar41 || bVar11) || bVar43 && bVar2)) {
                        iVar63 = 0x6eaa3ae9;
                      }
                    }
                  }
                }
                if (0x5d2de30f < iVar61) break;
                iVar63 = iVar35;
                if (((iVar61 != 0x28bf6d38) && (iVar63 = 0x28bf6d38, iVar61 != 0x3ac7af1a)) &&
                   (iVar63 = iVar61, iVar61 == 0x5532d6d2)) {
                  iVar63 = iVar32;
                }
              }
              iVar63 = iVar49;
            } while (((iVar61 == 0x66171265) || (iVar63 = iVar31, iVar61 == 0x6eaa3ae9)) ||
                    (iVar63 = iVar61, iVar61 != 0x5d2de310));
            FUN_001169e8(local_f0,pcVar53,local_e8);
            p_Var34 = local_118;
            bVar43 = 9 < y_38;
            bVar41 = y_38 < 10;
            bVar44 = bVar43 != bVar41 && bVar43;
            uVar4 = -((-0xe904038 - (x_37 + -0xe904039)) * x_37);
            bVar2 = bVar44 && (bVar43 == bVar41 || y_38 < 10);
            uVar3 = ((uVar4 ^ 0xf13d9d9b | 0xf13d9d9b) & 0x51dce498 |
                    (uVar4 ^ 0xec26264) & 0xe020264) ^
                    ((uVar4 ^ 0xffffffff) & 0x51dce498 | 0xc06000 | uVar4 & 0xa0211903);
            uVar8 = (uVar3 ^ 0xffffffff) & 0x2e528e11 | uVar3 & 0xd1ad71ee;
            uVar3 = uVar8 ^ 0x2090ec74;
            uVar4 = uVar3 & (uVar4 ^ 0xffffffff) | (uVar8 ^ 0xdf6f138b) & uVar4;
            bVar42 = ((uVar4 ^ uVar3) & uVar4) == 0;
            bVar36 = !bVar42;
            bVar40 = !bVar36;
            bVar13 = 9 < y_38;
            bVar37 = (bVar36 && bVar41 || bVar43 && bVar42) ==
                     (bVar41 != bVar42 || y_38 < 10 && !bVar36);
            bVar43 = bVar40 != (bVar36 || bVar40);
            bVar47 = bVar41 == bVar42;
            bVar46 = y_38 >= 10;
            bVar14 = bVar36;
            bVar38 = !bVar36;
            bVar16 = !bVar41;
            bVar17 = !bVar13;
            bVar18 = !bVar42;
            bVar15 = !bVar47;
            bVar19 = !bVar46;
            bVar20 = !bVar14;
            bVar11 = !bVar37 &&
                     ((bVar38 || bVar16) && (bVar17 || bVar18) || (bVar15 || bVar19 && bVar20));
            bVar45 = bVar36 == bVar42 || !bVar43 && (bVar40 || (bVar36 || bVar40));
            bVar43 = bVar45 && (bVar36 != bVar42 && (bVar43 || !bVar40 && (!bVar36 && !bVar40)));
            bVar11 = bVar11 == (bVar11 &&
                               (bVar37 ||
                               (bVar36 && bVar41 || bVar13 && bVar42) &&
                               (bVar47 && (bVar46 || bVar14))));
            bVar43 = (bVar2 && bVar44 || bVar2 != bVar44) == (bVar45 && bVar43 || bVar45 != bVar43);
            bVar2 = bVar43 == (bVar11 &&
                              (bVar37 ||
                              ((bVar36 && bVar41 || bVar13 && bVar42) &&
                               (bVar47 && (bVar46 || bVar14)) ||
                              ((!bVar38 && !bVar16 || !bVar17 && !bVar18) &&
                               (!bVar15 && (!bVar19 || !bVar20)) ||
                              ((!bVar36 || !bVar41) && (!bVar13 || !bVar42) ||
                              (!bVar47 || !bVar46 && !bVar14))))));
            bVar40 = bVar38;
            bVar21 = bVar16;
            bVar22 = bVar17;
            bVar23 = bVar18;
            bVar45 = bVar15;
            bVar24 = bVar19;
            bVar25 = bVar20;
            bVar39 = bVar36;
            bVar26 = bVar41;
            bVar27 = bVar13;
            bVar28 = bVar42;
            bVar44 = bVar47;
            bVar29 = bVar46;
            bVar30 = bVar14;
            iVar48 = 0x1e522729;
            iVar49 = -0x5e0c09b5;
            iVar31 = -0x7662f007;
            iVar32 = -0x75859ed7;
            iVar35 = 0x23dbcfea;
            if ((bVar2 || !bVar43) ==
                ((bVar11 && (bVar37 ||
                            ((bVar36 && bVar41 || bVar13 && bVar42) &&
                             (bVar47 && (bVar46 || bVar14)) ||
                            ((!bVar38 && !bVar16 || !bVar17 && !bVar18) &&
                             (!bVar15 && (!bVar19 || !bVar20)) ||
                            ((!bVar36 || !bVar41) && (!bVar13 || !bVar42) ||
                            (!bVar47 || !bVar46 && !bVar14))))) || bVar43) &&
                (!bVar43 ||
                (!bVar11 ||
                (!bVar37 &&
                ((!bVar36 || !bVar41) && (!bVar13 || !bVar42) || (!bVar47 || !bVar46 && !bVar14)))
                && ((!bVar37 &&
                    ((bVar40 || bVar21) && (bVar22 || bVar23) || (bVar45 || bVar24 && bVar25))) &&
                   (bVar37 ||
                   (bVar39 && bVar26 || bVar27 && bVar28) && (bVar44 && (bVar29 || bVar30))))))) &&
                ((bVar2 || !bVar43) ||
                (bVar11 && (bVar37 ||
                           ((bVar36 && bVar41 || bVar13 && bVar42) && (bVar47 && (bVar46 || bVar14))
                           || ((!bVar38 && !bVar16 || !bVar17 && !bVar18) &&
                               (!bVar15 && (!bVar19 || !bVar20)) ||
                              ((!bVar36 || !bVar41) && (!bVar13 || !bVar42) ||
                              (!bVar47 || !bVar46 && !bVar14))))) || bVar43) &&
                (!bVar43 ||
                (!bVar11 ||
                !bVar37 &&
                (((!bVar36 || !bVar41) && (!bVar13 || !bVar42) || (!bVar47 || !bVar46 && !bVar14))
                && (((bVar40 || bVar21) && (bVar22 || bVar23) || (bVar45 || bVar24 && bVar25)) &&
                   ((bVar39 && bVar26 || bVar27 && bVar28) && (bVar44 && (bVar29 || bVar30)))))))))
            {
              iVar48 = iVar62;
              iVar49 = iVar62;
              iVar31 = -0x1e86ddcb;
              iVar32 = -0x1e86ddcb;
              iVar64 = -0x5bf94459;
              iVar35 = -0x5bf94459;
            }
            iVar62 = -0x3ede98a;
            do {
              while( true ) {
                while (iVar63 = iVar62, iVar63 < -0x3ede98a) {
                  if (iVar63 < -0x5e0c09b5) {
                    iVar62 = iVar49;
                    if ((iVar63 != -0x7662f007) && (iVar62 = iVar63, iVar63 == -0x75859ed7)) {
                      iVar62 = iVar31;
                    }
                  }
                  else {
                    iVar62 = iVar48;
                    if (((iVar63 != -0x5e0c09b5) && (iVar62 = 0x23dbcfea, iVar63 != -0x5bf94459)) &&
                       (iVar62 = iVar63, iVar63 == -0x1e86ddcb)) {
                      iVar62 = -0x75859ed7;
                    }
                  }
                }
                if (0x162ca8ad < iVar63) break;
                iVar62 = iVar35;
                if ((iVar63 != -0x3ede98a) && (iVar62 = iVar63, iVar63 == 0x74fd005)) {
                  iVar62 = iVar32;
                }
              }
              iVar62 = -0x5e0c09b5;
            } while (((iVar63 == 0x162ca8ae) || (iVar62 = iVar64, iVar63 == 0x23dbcfea)) ||
                    (iVar62 = iVar63, iVar63 != 0x1e522729));
            _JNIEnv::ReleaseByteArrayElements(local_118,(_jbyteArray *)local_128,local_d0,0);
            _JNIEnv::ReleaseStringUTFChars(p_Var34,local_120,pcVar53);
            p_Var54 = (_jclass *)_JNIEnv::FindClass(p_Var34,&DAT_00222010);
            _JNIEnv::GetStaticMethodID(p_Var34,p_Var54,&DAT_00222024,&DAT_00222030);
            _JNIEnv::NewStringUTF(p_Var34,&DAT_0022205c);
            uVar3 = -((-0x21e1ff1e - (x + -0x21e1ff1f)) * x);
            uVar4 = (uVar3 ^ 0xffffffff) & 0x59ab3d3e | uVar3 & 0xa654c2c1;
            uVar3 = ((uVar4 ^ 0x59ab3d3e) & 0x6ce16875 | 0x2011 | (uVar4 ^ 0xa654c2c1) & 0x931e9408)
                    ^ ((uVar3 ^ 0xffffffff) & 0x6ce16875 | 0x6ce14864 | uVar3 & 0x382);
            uVar4 = local_12c & (uVar3 ^ 0xffffffff) | uVar3 & local_130;
            uVar3 = (uVar4 ^ 1) & uVar4;
            uVar8 = (uVar4 ^ 0xffffffff) & 0x34c193b1 | uVar4 & 0xcb3e6c4e;
            uVar4 = uVar8 ^ 0x34c193b0;
            uVar4 = ((uVar3 ^ 0xffffffff) & 0xb4cc0aa0 | uVar3 & 0x4b33f55f) ^
                    (uVar4 & 0xb4cc0aa0 | (uVar8 ^ 0x4b32644f) & 0x4b33f55f) |
                    (uVar4 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
            uVar3 = uVar4 & (uVar4 ^ 0xffffffff);
            uVar4 = ((uVar4 ^ 0xffffffff) & 0x7cb8e497 | uVar4 & 0x83471b68) ^ 0x83471b68;
            uVar3 = uVar4 & uVar3 | uVar4 ^ uVar3;
            uVar3 = (uVar3 ^ 0xffffffff) & 0x1cf55a6a | uVar3 & 0xe30aa595;
            bVar36 = y < 10;
            bVar44 = ((uVar3 ^ 0x1cf55a6a) & 0x9a00f736 | (uVar3 ^ 0xe30aa595) & 0x65ff08c9) ==
                     0x65ff08c9;
            bVar43 = bVar44 != bVar36;
            bVar2 = !bVar44 != !bVar36;
            bVar11 = bVar44;
            bVar45 = bVar36;
            bVar41 = (bVar36 == !bVar44 || !bVar36 && !bVar44) ==
                     (bVar43 && (bVar2 || bVar11 && bVar45));
            bVar37 = bVar36 != !bVar44;
            bVar36 = bVar36;
            bVar44 = bVar44;
            bVar36 = (((!bVar37 || !bVar36 && !bVar44) ||
                      (!bVar43 || !bVar2 && (!bVar11 || !bVar45))) || !bVar41) &&
                     ((bVar37 && (bVar36 || bVar44)) && (bVar43 && (bVar2 || bVar11 && bVar45))) ==
                     bVar41;
            iVar64 = 0x6c05714f;
            iVar48 = 0x1edbc06b;
LAB_00111024:
            if (bVar36) {
              iVar48 = iVar64;
            }
          }
          else if (iVar49 == -0x728cc828) {
            uVar4 = (x + -1) * x;
            uVar3 = (uVar4 ^ 0xc97640) & uVar4;
            uVar4 = local_16c | ((uVar4 ^ 0xffffffff) & 0xb4cc753 | uVar4 & 0xf4b338ac) ^ 0xb4cc753;
            uVar3 = uVar3 & (uVar4 ^ 0xffffffff) | uVar4 ^ uVar3 ^ 0xffffffff;
            uVar4 = (uVar3 ^ 0xffffffff) & 0xdcb71896 | uVar3 & 0x2348e769;
            uVar3 = uVar4 ^ 0x23819129;
            uVar8 = (uVar4 ^ 0x140e0690) & 0x350f1798 | uVar3 & 0xcaf0e867;
            uVar4 = (uVar8 ^ 0x350f1798 | 0x9cf2b912) ^ 0xffffffff;
            uVar9 = (uVar8 ^ 0xcaf0e867) & 1 | uVar8 ^ 0xcaf0e866;
            uVar3 = ((uVar3 & 0x9cf2b912 | uVar4) ^ 0xffffffff) & 0x9cf2b913 | uVar4 & 0x630d46ec;
            uVar4 = ((uVar3 ^ 0xffffffff) & 0xfea5e262 | uVar3 & 0x15a1d9d) ^
                    ((uVar8 ^ 0xcaf0e866) & 0xfea5e262 | ~uVar9 & 0x15a1d9d) |
                    (uVar9 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
            uVar3 = uVar4 & (uVar4 ^ 0xffffffff);
            uVar4 = (uVar4 ^ 0xffffffff) & 0xe3ea7fa0 | uVar4 & 0x1c15805f;
            uVar3 = ((uVar4 ^ 0xe3ea7fa0) & 0x66a39a48 | (uVar4 ^ 0x1c15805f) & 0x995c65b7) ^
                    ((uVar3 ^ 0xffffffff) & 0x66a39a48 | uVar3 & 0x995c65b7) |
                    (uVar4 ^ 0xe3ea7fa0 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
            uVar3 = (uVar3 ^ 0xffffffff) & 0x51a678bb | uVar3 & 0xae598744;
            uVar3 = (uVar3 ^ 0x51a678bb) & 0xefba0afb | (uVar3 ^ 0xae598744) & 0x1045f504;
            bVar36 = ((uVar3 ^ 0x1045f504) & 0x933ba92f | (uVar3 ^ 0xefba0afb) & 0x6cc456d0) !=
                     0x6cc456d0;
            bVar41 = y < 10 == bVar36;
            bVar43 = 9 < y != bVar36;
            bVar36 = (bVar41 || 9 < y) == bVar43;
            bVar41 = !bVar41;
            iVar48 = -0x726793a6;
            if ((((!bVar41 || y >= 10) || !bVar43) || !bVar36) &&
                ((bVar41 && y < 10) && bVar43) == bVar36) {
              iVar48 = -0x66038ce;
            }
          }
          else if (iVar49 == -0x726793a6) {
            local_100 = (vector<signed_char,std::allocator<signed_char>> *)(paVar60 + -0x20);
            local_f8 = paVar60 + -0x30;
            local_f0 = (string *)(paVar60 + -0x60);
            local_e8 = paVar60 + -0x70;
            local_e0 = (string *)(paVar60 + -0xa0);
            paVar60 = paVar60 + -0xb0;
            local_d8 = paVar60;
            iVar48 = _JNIEnv::GetArrayLength(local_118,local_128);
            local_d0 = (signed *)
                       _JNIEnv::GetByteArrayElements(p_Var34,(_jbyteArray *)p_Var58,(uchar *)0x0);
            local_c8 = local_100;
            local_c0 = local_d0 + iVar48;
            local_b8 = local_f8;
            uVar3 = (-0x504250a7 - (-0x5ab50b5c - (x_25 + -0xa72bab6))) * x_25;
            uVar4 = ((uVar3 ^ 0xffffffff) & 0xb39847c4 | uVar3 & 0x4c67b83a) ^ 0x4c67b83a |
                    (local_134 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
            local_71 = y_26 < 10;
            bVar41 = 9 < y_26;
            local_72 = ((uVar4 & 0x41de36c | ~uVar4 & 0xfbe21c93) ^
                        (uVar3 & 0x41de36c | ~uVar3 & 0xfbe21c93) | (uVar4 | uVar3) ^ 0xffffffff) ==
                       0xffffffff;
            bVar36 = !(bool)local_72;
            bVar45 = bVar41 != bVar36;
            bVar11 = (bool)local_72 && bVar41 || (bool)local_71 && bVar36;
            bVar43 = (!(bool)local_71 || !(bool)local_72) && local_71 == local_72;
            bVar2 = bVar11 != bVar43;
            bVar11 = bVar11 && bVar43 || bVar2;
            bVar44 = (bool)local_71;
            bVar40 = (bool)local_72;
            bVar37 = local_71 != local_72;
            bVar2 = !bVar2;
            bVar43 = bVar11 && (((!(bool)local_72 || !bVar41) && (!(bool)local_71 || !bVar36) ||
                                (bVar44 && bVar40 || bVar37)) && bVar2);
            bVar13 = (bool)local_72;
            bVar41 = bVar41;
            bVar47 = (bool)local_71;
            bVar46 = bVar36;
            bVar44 = !bVar44;
            bVar40 = !bVar40;
            bVar37 = !bVar37;
            bVar2 = !bVar2;
            bVar36 = bVar45 != (bVar11 && bVar43 || bVar11 != bVar43);
            iVar48 = -0x12bebb07;
            if (bVar36 == (bVar45 == bVar11 ||
                          !bVar45 &&
                          ((bVar13 && bVar41 || bVar47 && bVar46) && ((bVar44 || bVar40) && bVar37)
                          || bVar2)) &&
                (bVar36 ||
                (bVar45 == bVar11 ||
                !bVar45 &&
                ((bVar13 && bVar41 || bVar47 && bVar46) && ((bVar44 || bVar40) && bVar37) || bVar2))
                )) {
              iVar48 = 0x2a68d9b7;
            }
            iVar64 = -0x10eb285c;
            do {
              while (iVar49 = iVar64, -0x12bebb08 < iVar49) {
                iVar64 = -0x7e5a690e;
                if (iVar49 != -0x12bebb07) {
                  if (iVar49 == -0x10eb285c) {
                    bVar36 = !(bool)local_72;
                    bVar41 = !(bool)local_71;
                    bVar11 = (bool)local_72 == (!bVar36 && bVar36);
                    bVar43 = local_72 == local_71 && (bVar36 || bVar41);
                    bVar2 = !bVar41;
                    bVar37 = (bool)local_71 && bVar36 || (bool)local_72 && !(bool)local_71;
                    bVar45 = bVar37 != bVar43;
                    bVar37 = bVar37 && bVar43 || bVar45;
                    bVar43 = (bVar2 == ((!(bool)local_72 || bVar36 < 2U) && bVar11) && bVar2) !=
                             (((bool)local_72 && bVar36 >= 2U || !bVar11) && !bVar2);
                    bVar2 = bVar43 != bVar37;
                    bVar43 = !bVar43;
                    iVar64 = -0x4d3409ca;
                    if ((bVar43 || bVar37) == bVar2 &&
                        ((bVar43 ||
                         (((bool)local_71 && bVar36 || (bool)local_72 && !(bool)local_71) &&
                          (local_72 == local_71 && (bVar36 || bVar41)) || bVar45)) || bVar2)) {
                      iVar64 = 0x2a68d9b7;
                    }
                  }
                  else {
                    iVar64 = -0x4d3409ca;
                    if (iVar49 != 0x2a68d9b7) goto LAB_00111290;
                  }
                }
              }
              iVar64 = iVar48;
            } while (iVar49 == -0x4d3409ca);
            if (iVar49 != -0x7e5a690e) {
LAB_00111290:
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            uVar8 = -((0x89f6b32 - (x + 0x89f6b31)) * x);
            uVar4 = (uVar8 ^ 0xfffffffe) & uVar8;
            uVar3 = (((uVar8 ^ 0xffffffff) & 0x2540f086 | uVar8 & 0xdabf0f79) ^ 0xdabf0f79) &
                    0xfffffffe;
            uVar4 = uVar3 & uVar4 | uVar3 ^ uVar4;
            uVar3 = ((uVar8 ^ 0xffffffff) & 0x37ad01f2 | uVar8 & 0xc852fe0d) ^ 0xc852fe0d;
            uVar4 = ((uVar4 ^ 0xffffffff) & 0x6f51f1bd | uVar4 & 0x90ae0e42) ^ 0x90ae0e42;
            uVar3 = uVar4 & uVar3 | uVar4 ^ uVar3;
            bVar41 = y < 10;
            bVar46 = ((uVar3 ^ 0xffffffff) & 0x977f49b7 | uVar3 & 0x6880b648) == 0x6880b648;
            bVar36 = !bVar46;
            bVar43 = 9 < y;
            bVar2 = bVar36 && bVar43 || bVar41 && bVar46;
            bVar40 = (bVar36 || bVar41) != (bVar43 || bVar46);
            bVar45 = bVar2 != bVar43;
            bVar2 = bVar45 && bVar2;
            bVar11 = !bVar40;
            bVar37 = bVar2 == bVar40;
            bVar44 = (!bVar40 || !bVar11) != bVar11;
            bVar13 = bVar40;
            bVar47 = bVar11;
            bVar11 = !bVar11;
            iVar48 = 0x2fa4b8f9;
            if (((!bVar44 && ((!bVar13 || !bVar47) || !bVar11) ||
                 bVar45 && (bVar36 && bVar43 || bVar41 && bVar46)) &&
                 ((!bVar45 || (!bVar36 || !bVar43) && (!bVar41 || !bVar46)) ||
                 (bVar44 || (bVar13 && bVar47) && bVar11)) ||
                (!bVar37 || (!bVar45 || (!bVar36 || !bVar43) && (!bVar41 || !bVar46)) && !bVar40))
                && ((bVar44 || (bVar13 && bVar47) && bVar11) &&
                    (!bVar45 || (!bVar36 || !bVar43) && (!bVar41 || !bVar46)) ||
                   bVar2 && (!bVar44 && ((!bVar13 || !bVar47) || !bVar11))) ==
                   (bVar37 && (bVar45 && (bVar36 && bVar43 || bVar41 && bVar46) || bVar40))) {
              iVar48 = -0x66038ce;
            }
          }
        }
        else if (iVar49 == -0x6f59f045) {
          std::vector<signed_char,std::allocator<signed_char>>::vector<signed_char*>
                    (local_100,local_d0,local_c0,local_f8);
          std::allocator<signed_char>::~allocator((allocator<signed_char> *)local_f8);
          pcVar53 = (char *)_JNIEnv::GetStringUTFChars(local_118,local_120,(uchar *)0x0);
          local_71 = y_34 < 10;
          uVar4 = -((-0x6b6a9073 - (0x4925bd3b - (1 - (x_33 + 0x4b6fb252)))) * x_33);
          uVar3 = uVar4 & (uVar4 ^ 0xffffffff);
          uVar4 = ((uVar4 ^ 0xffffffff) & 0xd24093f8 | uVar4 & 0x2dbf6c07) ^ 0x2dbf6c07;
          uVar4 = uVar4 & uVar3 | uVar4 ^ uVar3;
          uVar3 = (uVar4 ^ local_13c) & uVar4;
          uVar4 = local_138 & (uVar4 ^ 0xffffffff) | uVar4 & local_13c;
          uVar3 = ((uVar3 ^ 0xffffffff) & 0x7c37bbba | uVar3 & 0x83c84445) ^
                  ((uVar4 ^ 0xffffffff) & 0x7c37bbba | uVar4 & 0x83c84445) |
                  (~uVar3 | uVar4 ^ 0xffffffff) ^ 0xffffffff;
          uVar4 = uVar3 | 0xabce209;
          uVar3 = (uVar3 ^ 0xf5431df6) & uVar3;
          uVar3 = (uVar4 & 0x79cabc60 | ~uVar4 & 0x8635439f) ^
                  ((uVar3 ^ 0xffffffff) & 0x79cabc60 | uVar3 & 0x8635439f) |
                  (uVar4 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
          bVar41 = 9 < y_34;
          uVar3 = local_140 & (uVar3 ^ 0xffffffff) | uVar3 & 0xf5431df6;
          uVar3 = uVar3 & 0x258a059 | ~uVar3 & 0xfda75fa6;
          local_72 = ((uVar3 ^ 0xfda75fa6) & 0x249ac39d | (uVar3 ^ 0x258a059) & 0xdb653c62) ==
                     0xdb653c62;
          bVar36 = !(bool)local_72;
          bVar43 = (!(bool)local_72 || (bool)local_72 != bVar41) !=
                   (!(bool)local_71 || (bool)local_71 != bVar36);
          bVar11 = (bool)local_72;
          bVar37 = (bool)local_72 == bVar41;
          bVar44 = (bool)local_71;
          bVar40 = (bool)local_71 == bVar36;
          bVar13 = !bVar43;
          bVar47 = !bVar11;
          bVar46 = !bVar37;
          bVar14 = !bVar44;
          bVar15 = !bVar40;
          bVar2 = bVar13 && ((bVar47 || bVar46) || (bVar14 || bVar15));
          bVar45 = bVar41 && bVar36 || bVar41 != bVar36;
          bVar43 = bVar2 && (bVar43 || (bVar11 && bVar37) && (bVar44 && bVar40));
          bVar11 = bVar45 == bVar2;
          bVar44 = !bVar41;
          bVar40 = !bVar36;
          bVar37 = bVar41 == bVar36;
          bVar13 = !bVar13;
          bVar47 = !bVar47;
          bVar46 = !bVar46;
          bVar14 = !bVar14;
          bVar15 = !bVar15;
          bVar36 = bVar45 != (bVar2 && bVar43 || bVar2 != bVar43);
          bVar41 = bVar36 == (((bVar44 || bVar40) && bVar37 ||
                              (bVar13 || (bVar47 && bVar46) && (bVar14 && bVar15))) && bVar11);
          iVar48 = 0x28bf6d38;
          if ((!bVar36 ||
              ((!bVar44 && !bVar40 || !bVar37) &&
               (!bVar13 && ((!bVar47 || !bVar46) || (!bVar14 || !bVar15))) || !bVar11)) && bVar41) {
            iVar48 = 0x3ac7af1a;
          }
          iVar49 = 0xe6ee589;
          iVar31 = 0x66171265;
          iVar32 = -0xab58f97;
          iVar35 = 0x5532d6d2;
          if ((!bVar36 ||
              ((!bVar44 && !bVar40 || !bVar37) &&
               (!bVar13 && ((!bVar47 || !bVar46) || (!bVar14 || !bVar15))) || !bVar11)) && bVar41) {
            iVar49 = -0x27bb68c9;
            iVar31 = -0x27bb68c9;
            iVar32 = 0x6eaa3ae9;
            iVar35 = 0x3ac7af1a;
          }
          iVar63 = 0xf08a4a8;
          do {
            while( true ) {
              while (iVar61 = iVar63, iVar61 < 0x28bf6d38) {
                if (iVar61 < -0xab58f97) {
                  iVar63 = iVar48;
                  if ((iVar61 != -0x6251e454) && (iVar63 = iVar61, iVar61 == -0x27bb68c9)) {
                    iVar63 = 0x66171265;
                  }
                }
                else {
                  iVar63 = 0x5d2de310;
                  if ((((iVar61 != -0xab58f97) && (iVar63 = -0x6251e454, iVar61 != 0xe6ee589)) &&
                      (iVar63 = iVar61, iVar61 == 0xf08a4a8)) &&
                     (bVar36 = !(bool)local_72 != (bool)local_71,
                     bVar41 = ((bool)local_71 && bVar36) ==
                              ((bool)local_71 && !(bool)local_72 ||
                              (bool)local_72 && !(bool)local_71), bVar36 = !bVar36,
                     iVar63 = -0x6251e454,
                     (!bVar41 || (!(bool)local_71 || bVar36)) == bVar41 &&
                     ((!bVar41 || (!(bool)local_71 || bVar36)) || bVar41))) {
                    iVar63 = 0x6eaa3ae9;
                  }
                }
              }
              if (0x5d2de30f < iVar61) break;
              iVar63 = iVar35;
              if (((iVar61 != 0x28bf6d38) && (iVar63 = 0x28bf6d38, iVar61 != 0x3ac7af1a)) &&
                 (iVar63 = iVar61, iVar61 == 0x5532d6d2)) {
                iVar63 = iVar32;
              }
            }
            iVar63 = iVar49;
          } while (((iVar61 == 0x66171265) || (iVar63 = iVar31, iVar61 == 0x6eaa3ae9)) ||
                  (iVar63 = iVar61, iVar61 != 0x5d2de310));
          FUN_001169e8(local_f0,pcVar53,local_e8);
          p_Var34 = local_118;
          uVar4 = -((-0x54967c70 - (x_37 + -0x54967c71)) * x_37);
          uVar3 = (uVar4 ^ 0xffffffff) & 0xae1700b;
          uVar3 = local_144 & ((uVar3 | uVar4 & 0xf51e8ff4) ^ 0xffffffff) | uVar3;
          uVar3 = ~uVar3 & 0xfffffffe & uVar3 & 0xfffffffe |
                  uVar3 & 0xfffffffe ^ (~uVar3 & 0xfffffffe | uVar3 & 1);
          uVar4 = (uVar3 ^ 0xffffffff) & 0x90332747;
          uVar3 = (uVar3 ^ 0x90332747) & uVar3;
          uVar8 = uVar4 ^ uVar3;
          bVar41 = 9 < y_38;
          bVar2 = ((uVar8 ^ 0xffffffff) & 0x6fccd8b8) == 0;
          bVar11 = (uVar4 & uVar3) == 0;
          bVar45 = (uVar8 & 0x90332747) == 0;
          bVar36 = !bVar2 || (!bVar11 || !bVar45);
          bVar43 = bVar41 && bVar36 || bVar41 != bVar36;
          bVar36 = bVar43 != (bVar36 && y_38 < 10 || bVar41 && (bVar2 && (bVar11 && bVar45)));
          bVar43 = bVar43 || (bVar2 && (bVar11 && bVar45) || y_38 >= 10) &&
                             (!bVar41 || (!bVar2 || (!bVar11 || !bVar45)));
          iVar48 = 0x1e522729;
          iVar49 = -0x5e0c09b5;
          iVar31 = -0x7662f007;
          iVar32 = -0x75859ed7;
          iVar35 = 0x23dbcfea;
          if (!(bool)(bVar43 != bVar36 | ~(bVar43 || bVar36))) {
            iVar48 = iVar62;
            iVar49 = iVar62;
            iVar31 = -0x1e86ddcb;
            iVar32 = -0x1e86ddcb;
            iVar64 = -0x5bf94459;
            iVar35 = -0x5bf94459;
          }
          iVar62 = -0x3ede98a;
          do {
            while( true ) {
              while (iVar63 = iVar62, iVar63 < -0x3ede98a) {
                if (iVar63 < -0x5e0c09b5) {
                  iVar62 = iVar49;
                  if ((iVar63 != -0x7662f007) && (iVar62 = iVar63, iVar63 == -0x75859ed7)) {
                    iVar62 = iVar31;
                  }
                }
                else {
                  iVar62 = iVar48;
                  if (((iVar63 != -0x5e0c09b5) && (iVar62 = 0x23dbcfea, iVar63 != -0x5bf94459)) &&
                     (iVar62 = iVar63, iVar63 == -0x1e86ddcb)) {
                    iVar62 = -0x75859ed7;
                  }
                }
              }
              if (0x162ca8ad < iVar63) break;
              iVar62 = iVar35;
              if ((iVar63 != -0x3ede98a) && (iVar62 = iVar63, iVar63 == 0x74fd005)) {
                iVar62 = iVar32;
              }
            }
            iVar62 = -0x5e0c09b5;
          } while (((iVar63 == 0x162ca8ae) || (iVar62 = iVar64, iVar63 == 0x23dbcfea)) ||
                  (iVar62 = iVar63, iVar63 != 0x1e522729));
          _JNIEnv::ReleaseByteArrayElements(local_118,(_jbyteArray *)local_128,local_d0,0);
          _JNIEnv::ReleaseStringUTFChars(p_Var34,local_120,pcVar53);
          p_Var54 = (_jclass *)_JNIEnv::FindClass(p_Var34,&DAT_00222010);
          _JNIEnv::GetStaticMethodID(p_Var34,p_Var54,&DAT_00222024,&DAT_00222030);
          _JNIEnv::NewStringUTF(p_Var34,&DAT_0022205c);
          iVar48 = 0x19b13d12;
        }
        else if (iVar49 == -0x59a14857) {
          bVar41 = y < 10;
          uVar3 = -((1 - x) * x);
          uVar4 = local_148 | uVar3 ^ 0xffffffff;
          uVar8 = (uVar3 ^ 0xffffffff) & 0x32d63d54 | uVar3 & 0xcd29c2ab;
          uVar9 = (uVar3 ^ 0xffffffff) & 0xf2278e33 | uVar3 & 0xdd871cc;
          uVar3 = ((uVar8 ^ 0x9296e03e | 0xa040dd6a) & 0xcd40c49e |
                  (uVar8 ^ 0x6d691fc1) & 0x12bf2201) ^ (uVar4 & 0xcd40c49e | ~uVar4 & 0x32bf3b61);
          uVar3 = (uVar3 ^ 0xffffffff) & 0xa040dd6b | uVar3 & 0x5fbf2294;
          bVar43 = 9 < y;
          bVar39 = (((uVar3 ^ 0xffffffff) & 0xe95e6f9d | uVar3 & 0x16a19062) ^
                    ((uVar9 ^ 0xf2278e33) & 0xe95e6f9d | (uVar9 ^ 0xdd871cc) & 0x16a19062) ^
                    0xffffffff | uVar3 ^ 0xffffffff) == 0xffffffff;
          bVar36 = !bVar39;
          bVar37 = bVar43 != bVar36;
          bVar44 = bVar37 == (bVar41 && bVar39 || bVar41 != bVar39);
          bVar40 = !bVar39;
          bVar13 = !bVar43;
          bVar47 = !bVar41;
          bVar46 = !bVar36;
          bVar15 = !bVar41;
          bVar38 = !bVar39;
          bVar14 = bVar41 == bVar39;
          bVar2 = bVar44 || bVar37 && ((bVar15 || bVar38) && bVar14);
          bVar16 = !bVar40;
          bVar17 = !bVar13;
          bVar18 = !bVar44;
          bVar20 = !bVar38;
          bVar19 = !bVar14;
          bVar11 = bVar18 && (!bVar37 || (!bVar15 && bVar20 || bVar19));
          bVar25 = (!bVar36 || !bVar46) != bVar46;
          bVar45 = ((bVar40 || bVar13) && (bVar47 || bVar46)) == bVar2;
          bVar2 = bVar11 && bVar2;
          bVar22 = bVar36;
          bVar23 = !bVar17;
          bVar24 = bVar46;
          bVar21 = !bVar13;
          bVar36 = bVar2 != bVar11;
          iVar48 = -0xcadd113;
          if (((bVar2 && bVar11 || bVar36) &&
               (((!bVar16 || !bVar17) && (!bVar41 || !bVar25)) &&
               (!bVar47 && !bVar24 || (!bVar39 || ((!bVar43 || !bVar23) || !bVar21)))) ||
              ((bVar16 && bVar17 || bVar41 && bVar25) ||
              ((bVar39 && bVar43 || bVar41 && bVar22) && ((!bVar16 || bVar23) && (bVar47 || bVar24))
              ) && (!bVar40 && bVar21 || !bVar47 && !bVar46)) &&
              ((!bVar18 || (!bVar37 || (!bVar15 && !bVar38 || ((!bVar19 || !bVar14) || !bVar19))))
              && !bVar36)) ==
              (((!bVar40 && !bVar13 || !bVar47 && !bVar46) ||
               !bVar44 && (!bVar37 || (!bVar15 && !bVar38 || !bVar14))) && bVar45) &&
              ((((bVar40 || bVar13) && (bVar47 || bVar46)) &&
                (bVar44 || bVar37 && ((bVar15 || bVar38) && bVar14)) || !bVar45) ||
              ((!bVar18 || (!bVar37 || (!bVar15 && !bVar38 || ((!bVar19 || !bVar14) || !bVar19))))
               && !bVar36 ||
              (bVar16 && bVar17 || bVar41 && (bVar25 || (bVar22 && bVar24) && !bVar46))) &&
              (((!bVar16 || !bVar17) && (!bVar41 || !bVar25)) &&
               (!bVar47 && !bVar24 || (!bVar39 || ((!bVar43 || !bVar23) || !bVar21))) ||
              (bVar18 && (bVar37 && (bVar14 && (!bVar15 && ((bVar20 && bVar38) && bVar20)))) ||
              bVar36)))) {
            iVar48 = 0x44869506;
          }
        }
        else if (iVar49 == -0x3fae97ec) {
          std::vector<signed_char,std::allocator<signed_char>>::vector<signed_char*>
                    (local_100,local_d0,local_c0,local_f8);
          std::allocator<signed_char>::~allocator((allocator<signed_char> *)local_f8);
          pcVar53 = (char *)_JNIEnv::GetStringUTFChars(local_118,local_120,(uchar *)0x0);
          uVar4 = -(1 - x_33) * x_33;
          uVar3 = local_14c | uVar4 ^ 0xffffffff;
          uVar8 = local_170 | ((uVar4 ^ 0xffffffff) & 0xcf21d66b | uVar4 & 0x30de2994) ^ 0xcf21d66b;
          uVar3 = (uVar8 & 0xc9b59426 | ~uVar8 & 0x364a6bd9) ^
                  (uVar3 & 0xc9b59426 | ~uVar3 & 0x364a6bd9);
          uVar3 = (uVar3 ^ 0xffffffff) & 0x7e3bc2ab | uVar3 & 0x81c43d54;
          uVar3 = (uVar3 ^ 0x400a022) & 0x481a8b3 | (uVar3 ^ 0xda0c5104) & 0xfb7e574c;
          local_71 = y_34 < 10;
          local_72 = (((uVar3 ^ 0x481a8b3) & 0x41576d | (uVar3 ^ 0xfb7e574c) & 0xffbea892) ^
                      (uVar4 & 0x41576d | ~uVar4 & 0xffbea892) |
                     (uVar4 | uVar3 ^ 0x481a8b3) ^ 0xffffffff) == 0xffffffff;
          bVar36 = !(bool)local_72;
          bVar41 = 9 < y_34;
          bVar37 = bVar41 != bVar36;
          bVar45 = (bVar36 || (bool)local_71) == ((bool)local_71 && (bool)local_71 == bVar36);
          bVar2 = (y_34 < 10 || !bVar36) && !bVar37;
          bVar11 = !bVar45;
          bVar43 = bVar2 != bVar11 && bVar2;
          iVar48 = 0xe6ee589;
          iVar49 = 0x66171265;
          iVar31 = -0xab58f97;
          iVar32 = 0x5532d6d2;
          iVar35 = 0x28bf6d38;
          if (!(bool)(bVar43 != (bVar45 && (bVar41 && bVar36 || bVar37) || bVar2 && bVar11) |
                     ((~bVar43 |
                      ((!bVar45 || (!bVar41 || !bVar36) && !bVar37) &&
                      ((y_34 >= 10 && bVar36 || bVar37) || !bVar11))) ^ 1U) & 1)) {
            iVar48 = -0x27bb68c9;
            iVar49 = -0x27bb68c9;
            iVar31 = 0x6eaa3ae9;
            iVar32 = 0x3ac7af1a;
            iVar35 = 0x3ac7af1a;
          }
          iVar63 = 0xf08a4a8;
          do {
            while( true ) {
              while (iVar61 = iVar63, iVar61 < 0x28bf6d38) {
                if (iVar61 < -0xab58f97) {
                  iVar63 = iVar35;
                  if ((iVar61 != -0x6251e454) && (iVar63 = iVar61, iVar61 == -0x27bb68c9)) {
                    iVar63 = 0x66171265;
                  }
                }
                else {
                  iVar63 = 0x5d2de310;
                  if (((iVar61 != -0xab58f97) && (iVar63 = -0x6251e454, iVar61 != 0xe6ee589)) &&
                     (iVar63 = iVar61, iVar61 == 0xf08a4a8)) {
                    bVar36 = !(bool)local_72;
                    bVar41 = !(bool)local_71;
                    bVar43 = (bVar36 && bVar41 || bVar36 != bVar41) !=
                             ((!(bool)local_71 || !bVar36) && (!(bool)local_72 || (bool)local_71));
                    bVar2 = bVar36 == bVar41;
                    bVar11 = (bool)local_71;
                    bVar45 = bVar36;
                    bVar37 = (bool)local_72;
                    iVar63 = -0x6251e454;
                    if ((!bVar43 ||
                        ((bVar36 && bVar41 || !bVar2) &&
                         ((!bVar11 || !bVar45) && (!bVar37 || (bool)local_71)) || bVar43)) &&
                        bVar43 == (((!bVar36 || !bVar41) && bVar2 ||
                                   (bVar11 && bVar45 || bVar37 && !(bool)local_71)) && !bVar43)) {
                      iVar63 = 0x6eaa3ae9;
                    }
                  }
                }
              }
              if (0x5d2de30f < iVar61) break;
              iVar63 = iVar32;
              if (((iVar61 != 0x28bf6d38) && (iVar63 = 0x28bf6d38, iVar61 != 0x3ac7af1a)) &&
                 (iVar63 = iVar61, iVar61 == 0x5532d6d2)) {
                iVar63 = iVar31;
              }
            }
            iVar63 = iVar48;
          } while (((iVar61 == 0x66171265) || (iVar63 = iVar49, iVar61 == 0x6eaa3ae9)) ||
                  (iVar63 = iVar61, iVar61 != 0x5d2de310));
          FUN_001169e8(local_f0,pcVar53,local_e8);
          p_Var34 = local_118;
          uVar4 = (x_37 + -1) * x_37;
          uVar3 = uVar4 & (uVar4 ^ 0xffffffff);
          uVar3 = uVar3 & (uVar4 ^ 0xffffffff) | uVar4 ^ uVar3 ^ 0xffffffff;
          uVar4 = (uVar3 ^ 0xffffffff) & 0x89c20355 | uVar3 & 0x763dfcaa;
          uVar8 = uVar4 ^ 0x763dfcaa;
          uVar3 = (uVar3 ^ 0xe7f9041e) & uVar3;
          uVar4 = uVar8 & (uVar4 ^ 0x6e3b074b);
          uVar8 = uVar8 & local_150 | uVar8 ^ local_150;
          uVar3 = ((uVar4 ^ 0xffffffff) & 0xbd0fb929 | uVar4 & 0x42f046d6) ^
                  ((uVar3 ^ 0xffffffff) & 0xbd0fb929 | uVar3 & 0x42f046d6) |
                  (~uVar4 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
          uVar3 = local_17c & (uVar3 ^ 0xffffffff) | uVar3 & 0xe7f9041f;
          uVar4 = ((uVar3 ^ 0xffffffff) & 0xffe21659 | uVar3 & 0x1de9a6) ^
                  (uVar8 & 0xffe21659 | ~uVar8 & 0x1de9a6) |
                  (uVar8 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
          uVar3 = uVar4 & (uVar4 ^ 0xffffffff);
          uVar3 = uVar3 & (uVar4 ^ 0xffffffff) | uVar4 ^ uVar3 ^ 0xffffffff;
          bVar36 = ((uVar3 ^ 0xffffffff) & 0x2bda3faa | uVar3 & 0xd425c055) == 0x2bda3faa;
          bVar11 = 9 < y_38 != bVar36;
          bVar41 = (!bVar11 || y_38 < 10) != bVar11;
          bVar37 = bVar11;
          bVar44 = y_38 >= 10;
          bVar11 = !bVar11;
          bVar45 = y_38 < 10 != !bVar36;
          bVar2 = bVar41 || (bVar37 && bVar44) && bVar11;
          bVar36 = !bVar45;
          bVar40 = !bVar41;
          bVar47 = !bVar37;
          bVar46 = !bVar44;
          bVar13 = !bVar11;
          bVar43 = bVar45 == bVar2;
          iVar48 = 0x1e522729;
          iVar49 = -0x5e0c09b5;
          iVar31 = -0x7662f007;
          iVar32 = -0x75859ed7;
          iVar35 = 0x23dbcfea;
          if (((!bVar41 && ((!bVar37 || !bVar44) || !bVar11) || !bVar36) &&
               (!bVar45 || (!bVar40 || (!bVar47 && !bVar46) && !bVar13)) ||
              (!bVar43 || !bVar36 && (!bVar40 || (!bVar47 && !bVar46) && !bVar13))) &&
              (bVar2 && bVar36 || bVar45 && (bVar40 && ((bVar47 || bVar46) || bVar13))) ==
              (bVar43 && (bVar36 || bVar40 && ((bVar47 || bVar46) || bVar13)))) {
            iVar48 = iVar62;
            iVar49 = iVar62;
            iVar31 = -0x1e86ddcb;
            iVar32 = -0x1e86ddcb;
            iVar64 = -0x5bf94459;
            iVar35 = -0x5bf94459;
          }
          iVar62 = -0x3ede98a;
          do {
            while( true ) {
              while (iVar63 = iVar62, iVar63 < -0x3ede98a) {
                if (iVar63 < -0x5e0c09b5) {
                  iVar62 = iVar49;
                  if ((iVar63 != -0x7662f007) && (iVar62 = iVar63, iVar63 == -0x75859ed7)) {
                    iVar62 = iVar31;
                  }
                }
                else {
                  iVar62 = iVar48;
                  if (((iVar63 != -0x5e0c09b5) && (iVar62 = 0x23dbcfea, iVar63 != -0x5bf94459)) &&
                     (iVar62 = iVar63, iVar63 == -0x1e86ddcb)) {
                    iVar62 = -0x75859ed7;
                  }
                }
              }
              if (0x162ca8ad < iVar63) break;
              iVar62 = iVar35;
              if ((iVar63 != -0x3ede98a) && (iVar62 = iVar63, iVar63 == 0x74fd005)) {
                iVar62 = iVar32;
              }
            }
            iVar62 = -0x5e0c09b5;
          } while (((iVar63 == 0x162ca8ae) || (iVar62 = iVar64, iVar63 == 0x23dbcfea)) ||
                  (iVar62 = iVar63, iVar63 != 0x1e522729));
          _JNIEnv::ReleaseByteArrayElements(local_118,(_jbyteArray *)local_128,local_d0,0);
          _JNIEnv::ReleaseStringUTFChars(p_Var34,local_120,pcVar53);
          p_Var54 = (_jclass *)_JNIEnv::FindClass(p_Var34,&DAT_00222010);
          _JNIEnv::GetStaticMethodID(p_Var34,p_Var54,&DAT_00222024,&DAT_00222030);
          _JNIEnv::NewStringUTF(p_Var34,&DAT_0022205c);
          iVar48 = 0x40b38441;
        }
      }
      else if (iVar49 < -0x66038ce) {
        if (iVar49 == -0x1fe7004d) {
          iVar48 = -0x59a14857;
        }
        else {
          iVar48 = 0x156fa74e;
          if ((iVar49 != -0xe53a8e8) && (iVar48 = iVar49, iVar49 == -0xcadd113)) {
            local_90 = (_jmethodID *)
                       _JNIEnv::CallStaticObjectMethod
                                 ((_jclass *)local_118,local_a8,local_a0,local_98);
            _JNIEnv::DeleteLocalRef(p_Var34,local_98);
            p_Var54 = (_jclass *)_JNIEnv::FindClass(p_Var34,&DAT_00222060);
            uVar55 = _JNIEnv::GetMethodID(p_Var34,p_Var54,&DAT_00222080,&DAT_00222090);
            iVar48 = std::string::size(local_f0);
            p_Var51 = (_jbyteArray *)_JNIEnv::NewByteArray(local_118,iVar48);
            iVar48 = std::string::size(local_f0);
            psVar59 = (signed *)std::string::c_str(local_f0);
            _JNIEnv::SetByteArrayRegion(local_118,p_Var51,0,iVar48,psVar59);
            p_Var50 = (_jobject *)_JNIEnv::NewStringUTF(local_118,&DAT_0022205c);
            local_88 = _JNIEnv::NewObject((_jclass *)local_118,(_jmethodID *)p_Var54,uVar55,p_Var51,
                                          p_Var50);
            _JNIEnv::DeleteLocalRef(local_118,(_jobject *)p_Var51);
            uVar4 = (x + -1) * x;
            uVar8 = (uVar4 ^ 0xffffffff) & 0xedaafed | uVar4 & 0xf1255012;
            uVar3 = (uVar4 ^ 0x49f21b48) & uVar4;
            uVar9 = (uVar4 ^ 0xffffffff) & 0xd45238a7 | uVar4 & 0x2badc758;
            uVar4 = uVar8 ^ 0xb8d74b5a | 0xb60de4b7;
            uVar3 = (uVar4 & 0x3d4cf2fd | (uVar8 ^ 0x4728b4a5) & 0x40b20900) ^
                    ((uVar3 ^ 0xffffffff) & 0x3d4cf2fd | uVar3 & 0xc2b30d02) |
                    (uVar4 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
            uVar4 = (uVar3 ^ 0xffffffff) & 0xef1e2d0 | uVar3 & 0xf10e1d2f;
            uVar3 = uVar4 ^ 0x4703f999;
            uVar4 = (uVar3 & 0xfbb65ba4 | (uVar4 ^ 0x480442) & 0x449a45b) ^
                    ((uVar9 ^ 0xd45238a7) & 0xfbb65ba4 | (uVar9 ^ 0x2badc758) & 0x449a45b);
            bVar37 = ((uVar4 ^ uVar3) & uVar4) == 0;
            bVar41 = 9 < y;
            bVar36 = y < 10;
            bVar11 = bVar37 == bVar41;
            bVar45 = bVar36 != bVar37;
            bVar43 = (bVar37 && bVar11) != (bVar45 && bVar36);
            bVar2 = (bVar45 || bVar41) != (bVar43 || (bVar37 && bVar11) && (bVar45 && bVar36));
            bVar43 = !bVar43;
            local_80 = p_Var50;
            iVar48 = 0x128d93ce;
            if (((bVar45 || bVar41) || bVar43 && ((!bVar37 || !bVar11) || (!bVar45 || !bVar36))) ==
                bVar2 && (((bVar45 || bVar41) ||
                          bVar43 && ((!bVar37 || !bVar11) || (!bVar45 || !bVar36))) || bVar2)) {
              iVar48 = 0x44869506;
            }
          }
        }
      }
      else if (iVar49 == -0x66038ce) {
        _JNIEnv::GetArrayLength(local_118,local_128);
        _JNIEnv::GetByteArrayElements(p_Var34,(_jbyteArray *)p_Var58,(uchar *)0x0);
        uVar3 = (local_174 | local_174 ^ 0xffffffff) & ((x_25 + -1) * x_25 ^ 0xffffffffU);
        uVar4 = ~uVar3 & 0xfffffffe & uVar3 & 0xfffffffe |
                uVar3 & 0xfffffffe ^ (~uVar3 & 0xfffffffe | uVar3 & 1);
        uVar3 = uVar4 & (uVar4 ^ 0xffffffff);
        uVar4 = ((uVar4 ^ 0xffffffff) & 0x1c98afab | uVar4 & 0xe3675054) ^ 0xe3675054;
        local_71 = y_26 < 10;
        bVar11 = (uVar4 & uVar3) == 0;
        bVar45 = uVar4 == uVar3;
        local_72 = bVar11 && bVar45;
        bVar43 = (bool)local_71 != (!bVar11 || !bVar45);
        bVar2 = bVar43 != 9 < y_26;
        bVar36 = bVar2 && bVar43;
        bVar41 = bVar36 != (9 < y_26 != (bool)local_72);
        iVar48 = -0x12bebb07;
        if (((!bVar41 || (!bVar2 || !bVar43)) || bVar41) && (bVar41 && bVar36) == !bVar41) {
          iVar48 = 0x2a68d9b7;
        }
        iVar64 = -0x10eb285c;
        do {
          while (iVar49 = iVar64, -0x12bebb08 < iVar49) {
            iVar64 = -0x7e5a690e;
            if (iVar49 != -0x12bebb07) {
              if (iVar49 == -0x10eb285c) {
                bVar37 = !bVar11;
                bVar44 = !bVar45;
                bVar36 = bVar37 || bVar44;
                bVar41 = !(bool)local_71;
                bVar43 = bVar36 != bVar41;
                bVar2 = bVar36 != (bool)local_71;
                iVar64 = -0x4d3409ca;
                if (((((bVar37 || bVar44) && bVar41 || bVar43) || bVar2) ||
                    (bVar2 || (!bVar37 && !bVar44 || !bVar41) && !bVar43) &&
                    (((bVar37 || bVar44) && bVar41 || bVar43) || !bVar2)) &&
                    (((!bVar37 && !bVar44 || !bVar41) && !bVar43) && !bVar2) ==
                    (!bVar2 && (bVar36 && bVar41 || bVar43) ||
                    ((!bVar37 && !bVar44 || !bVar41) && !bVar43) && bVar2)) {
                  iVar64 = 0x2a68d9b7;
                }
              }
              else {
                iVar64 = -0x4d3409ca;
                if (iVar49 != 0x2a68d9b7) goto LAB_0011128c;
              }
            }
          }
          iVar64 = iVar48;
        } while (iVar49 == -0x4d3409ca);
        if (iVar49 != -0x7e5a690e) {
LAB_0011128c:
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar48 = -0x726793a6;
      }
      else if (iVar49 == 0x97ea984) {
        uVar3 = -(1 - x) * x;
        uVar4 = ((uVar3 ^ 0xffffffff) & 0x1e0b72c | uVar3 & 0xfe1f48d3) ^ 0x1e0b72c | 0xe1b514ca;
        uVar3 = (uVar4 & 0x4fd4a937 | ~uVar4 & 0xb02b56c8) ^
                ((uVar3 ^ 0xffffffff) & 0x4fd4a937 | 0xe40a935 | uVar3 & 0xa02114c8);
        uVar8 = local_154 & (uVar3 ^ 0xffffffff) | uVar3 & 0x1e4aeb35;
        uVar4 = uVar8 | 0xc6f41327;
        uVar3 = (uVar8 ^ 0x390becd8) & uVar8;
        uVar8 = ~uVar8 & 1 | uVar8 ^ 0xfffffffe;
        uVar3 = (uVar4 & 0x69fb5cbc | ~uVar4 & 0x9604a343) ^
                ((uVar3 ^ 0xffffffff) & 0x69fb5cbc | uVar3 & 0x9604a343) |
                (uVar4 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
        uVar3 = (uVar3 ^ 0xffffffff) & 0xc6f41326 | uVar3 & 0x390becd9;
        uVar3 = uVar3 & (uVar8 ^ 0xffffffff) | uVar8 ^ uVar3 ^ 0xffffffff;
        uVar3 = (((uVar3 ^ 0xffffffff) & 0x8000400 | uVar3 & 0xa6fdc37d) ^ 0xa6fdc37d) & 0x8c1dc64d
                | uVar3 & 0x73e239b2;
        bVar41 = 9 < y;
        uVar3 = local_158 & (uVar3 ^ 0xffffffff) | uVar3 & local_15c;
        uVar3 = uVar3 & 0x1f68a8b4 | ~uVar3 & 0xe097574b;
        bVar43 = ((uVar3 ^ 0xe097574b) & 0x9164363c | (uVar3 ^ 0x1f68a8b4) & 0x6e9bc9c3) ==
                 0x6e9bc9c3;
        bVar36 = !bVar43;
        bVar44 = bVar41 != bVar36;
        bVar11 = bVar41 && bVar36 || bVar44;
        bVar2 = (bVar36 || y < 10) != (bVar41 || bVar43);
        bVar13 = !bVar41;
        bVar47 = !bVar36;
        bVar40 = !bVar44;
        bVar43 = (bVar13 || bVar47) && bVar40;
        bVar11 = bVar11 == (bVar11 && bVar43);
        bVar45 = bVar43 != bVar2;
        bVar43 = !bVar2;
        bVar37 = bVar43 == (bVar43 && bVar2);
        bVar46 = !bVar2;
        bVar14 = bVar40;
        iVar48 = 0x410dec97;
        if (((bVar37 && (!bVar46 || (!bVar43 || !bVar2)) ||
             (!bVar11 ||
             (!bVar13 && !bVar47 || !bVar40) && (bVar40 && (bVar41 && (bVar36 && bVar47))))) &&
            (bVar11 && (!bVar13 && !bVar47 || (bVar14 || (!bVar44 || !bVar40))) ||
            (!bVar37 || bVar46 && (bVar43 && bVar2)))) ==
            (bVar45 || (!bVar13 && !bVar47 || !bVar40) && !bVar2) &&
            ((bVar37 && (!bVar46 || (!bVar43 || !bVar2)) ||
             (!bVar11 || bVar40 && (!bVar13 && (!bVar47 && (bVar36 && bVar47))))) &&
             (bVar11 && (!bVar13 && !bVar47 || (bVar14 || (!bVar44 || !bVar40))) ||
             (!bVar37 || bVar46 && (bVar43 && bVar2))) ||
            (bVar45 || (!bVar13 && !bVar47 || !bVar40) && !bVar2))) {
          iVar48 = 0x45e147a5;
        }
      }
      else if (iVar49 == 0x128d93ce) {
        iVar48 = 0x4e5b75ea;
      }
    }
    if (0x40b38440 < iVar49) {
      if (iVar49 < 0x45e147a5) {
        if (iVar49 == 0x40b38441) {
          std::vector<signed_char,std::allocator<signed_char>>::vector<signed_char*>
                    (local_100,local_d0,local_c0,local_f8);
          std::allocator<signed_char>::~allocator((allocator<signed_char> *)local_f8);
          pcVar53 = (char *)_JNIEnv::GetStringUTFChars(local_118,local_120,(uchar *)0x0);
          local_b0 = local_f0;
          local_71 = y_34 < 10;
          uVar3 = -((0x1e16eaa9 - (-1 - (-0x1e16eaa9 - x_33))) * x_33);
          uVar4 = (uVar3 ^ 0xffffffff) & 0xc3c51c4 | uVar3 & 0xf3c3ae3b;
          uVar8 = (uVar3 ^ 0xffffffff) & 0x9059f8ef | uVar3 & 0x6fa60710;
          uVar3 = ((uVar4 ^ 0xc3c51c4) & 0x87dbc66b | 1 | (uVar4 ^ 0xf3c3ae3b) & 0x78243994) ^
                  ((uVar3 ^ 0xffffffff) & 0x87dbc66b | 0x87dbc66a);
          uVar3 = (uVar3 ^ 0xffffffff) & 0x7a538069 | uVar3 & 0x85ac7f96;
          local_72 = (((uVar3 ^ 0x7a538069) & 0x5bdf83e6 | (uVar3 ^ 0x85ac7f96) & 0xa4207c19) ^
                      ((uVar8 ^ 0x9059f8ef) & 0x5bdf83e6 | (uVar8 ^ 0x6fa60710) & 0xa4207c19) |
                     (uVar3 ^ 0x7a538069 | uVar8 ^ 0x9059f8ef) ^ 0xffffffff) == 0xffffffff;
          bVar36 = !(bool)local_72;
          bVar45 = (bool)local_72 && 9 < y_34 || (bool)local_71 && bVar36;
          bVar41 = (!(bool)local_71 || !(bool)local_72) && local_71 == local_72;
          bVar2 = (!bVar36 && !(bool)local_71) != (y_34 < 10 && !(bool)local_72);
          bVar11 = bVar45 != bVar41;
          bVar43 = ((!(bool)local_72 || 9 >= y_34) && (!(bool)local_71 || !bVar36) ||
                   ((bool)local_71 && (bool)local_72 || local_71 != local_72)) && !bVar11;
          bVar36 = bVar43 && (bVar45 && bVar41 || bVar11);
          bVar41 = bVar2 != (bVar43 && bVar36 || bVar43 != bVar36);
          bVar36 = !bVar41;
          bVar43 = (bVar2 && bVar36) == bVar41;
          iVar48 = 0x28bf6d38;
          if (((!bVar2 || !bVar36) || !bVar41) && bVar43) {
            iVar48 = 0x3ac7af1a;
          }
          iVar49 = 0xe6ee589;
          iVar31 = 0x66171265;
          iVar32 = -0xab58f97;
          iVar35 = 0x5532d6d2;
          if (((!bVar2 || !bVar36) || !bVar41) && bVar43) {
            iVar49 = -0x27bb68c9;
            iVar31 = -0x27bb68c9;
            iVar32 = 0x6eaa3ae9;
            iVar35 = 0x3ac7af1a;
          }
          iVar63 = 0xf08a4a8;
          do {
            while( true ) {
              while (iVar61 = iVar63, iVar61 < 0x28bf6d38) {
                if (iVar61 < -0xab58f97) {
                  iVar63 = iVar48;
                  if ((iVar61 != -0x6251e454) && (iVar63 = iVar61, iVar61 == -0x27bb68c9)) {
                    iVar63 = 0x66171265;
                  }
                }
                else {
                  iVar63 = 0x5d2de310;
                  if (((iVar61 != -0xab58f97) && (iVar63 = -0x6251e454, iVar61 != 0xe6ee589)) &&
                     (iVar63 = iVar61, iVar61 == 0xf08a4a8)) {
                    bVar36 = !(bool)local_72;
                    bVar43 = !(bool)local_71;
                    bVar41 = !bVar43;
                    bVar2 = !bVar43 == (bVar43 || !bVar43);
                    bVar11 = bVar43;
                    bVar45 = bVar43;
                    bVar2 = ((bVar43 != bVar41 && (!bVar2 || bVar11 && (!bVar43 && bVar45))) &&
                            !bVar36) !=
                            (bVar36 &&
                            (bVar43 == bVar41 || bVar2 && (!bVar11 || (bVar43 || !bVar45))));
                    bVar36 = bVar2 != (((bool)local_72 || bVar41) ==
                                       (bVar43 && (bool)local_72 || bVar36 && bVar41) ||
                                      (!(bool)local_72 && !bVar41) &&
                                      (bVar43 && (bool)local_72 || bVar36 && bVar41));
                    iVar63 = -0x6251e454;
                    if (((!bVar2 || !bVar36) || bVar36) && (bVar2 && bVar36) == !bVar36) {
                      iVar63 = 0x6eaa3ae9;
                    }
                  }
                }
              }
              if (0x5d2de30f < iVar61) break;
              iVar63 = iVar35;
              if (((iVar61 != 0x28bf6d38) && (iVar63 = 0x28bf6d38, iVar61 != 0x3ac7af1a)) &&
                 (iVar63 = iVar61, iVar61 == 0x5532d6d2)) {
                iVar63 = iVar32;
              }
            }
            iVar63 = iVar49;
          } while (((iVar61 == 0x66171265) || (iVar63 = iVar31, iVar61 == 0x6eaa3ae9)) ||
                  (iVar63 = iVar61, iVar61 != 0x5d2de310));
          FUN_001169e8(local_f0,pcVar53,local_e8);
          p_Var34 = local_118;
          uVar3 = (0x137d1d5b - (-0x79bf7002 - ~-(x_37 + 0x72c372a3))) * x_37;
          uVar4 = (uVar3 ^ 0xffffffff) & 0xeb9c904c | uVar3 & 0x14636fb3;
          uVar3 = uVar3 & (uVar3 ^ 0xffffffff);
          uVar3 = ((uVar4 ^ 0xeb9c904c) & 0xe2f791a9 | (uVar4 ^ 0x14636fb3) & 0x1d086e56) ^
                  ((uVar3 ^ 0xffffffff) & 0xe2f791a9 | uVar3 & 0x1d086e56) |
                  (uVar4 ^ 0xeb9c904c | uVar3 ^ 0xffffffff) ^ 0xffffffff;
          uVar4 = local_168 | uVar3 ^ 0xffffffff;
          bVar36 = y_38 < 10;
          uVar8 = (uVar3 ^ 0xffffffff) & 0xaaffc03a | uVar3 & 0x55003fc5;
          uVar3 = uVar8 ^ 0xaaffc03a | 0x2e379142;
          uVar8 = ((uVar8 ^ 0xaaffc03a) & 0x3a543bb3 | (uVar8 ^ 0x55003fc5) & 0xc5abc44c) ^
                  0x3a543bb2 | (local_164 | uVar8 ^ 0xaaffc03a) ^ 0xffffffff;
          uVar4 = (uVar3 & 0x8276810b | ~uVar3 & 0x7d897ef4) ^
                  (uVar4 & 0x8276810b | ~uVar4 & 0x7d897ef4);
          uVar3 = ((uVar8 ^ 0xffffffff) & 0xaa6ba33e | uVar8 & 0x55945cc1) ^ 0x55945cc1;
          uVar4 = ((uVar4 ^ 0xffffffff) & 0xf6acb709 | uVar4 & 0x95348f6) ^ 0xd89b264a;
          uVar3 = uVar4 & uVar3 | uVar4 ^ uVar3;
          bVar11 = ((uVar3 & 0x9c538268 ^ 0xffffffff) & 0x9c538268) == 0;
          bVar45 = ((((uVar3 ^ 0xffffffff) & 0x40ac6483 | uVar3 & 0x33409b14) ^ 0x33409b14) &
                   0x63ac7d97) == 0;
          bVar43 = bVar11 && bVar45;
          bVar2 = bVar36 != bVar43;
          bVar37 = bVar43 != bVar36;
          bVar41 = (!bVar36 && (!bVar11 || !bVar45)) ==
                   ((!bVar11 || !bVar45) && bVar36 || 9 < y_38 && bVar43);
          bVar44 = bVar36;
          bVar40 = bVar11;
          bVar13 = bVar45;
          bVar14 = bVar11;
          bVar15 = bVar45;
          bVar47 = !bVar36;
          bVar46 = 9 >= y_38;
          bVar38 = !bVar11;
          bVar16 = !bVar45;
          bVar43 = (bVar2 && (bVar43 && bVar36 || bVar37)) !=
                   (((bVar44 || bVar40 && bVar13) ||
                    (bVar14 && bVar15 || bVar47) && (bVar46 || (bVar38 || bVar16))) && bVar41);
          iVar48 = 0x1e522729;
          iVar49 = -0x5e0c09b5;
          iVar31 = -0x7662f007;
          iVar32 = -0x75859ed7;
          iVar35 = 0x23dbcfea;
          if ((!bVar43 ||
              (bVar43 ||
              (!bVar2 || ((!bVar11 || !bVar45) || !bVar36) && !bVar37) &&
              ((!bVar44 && (!bVar40 || !bVar13)) &&
               ((!bVar14 || !bVar15) && !bVar47 || !bVar46 && (!bVar38 && !bVar16)) || !bVar41))) &&
              bVar43 == (!bVar43 &&
                        (bVar2 && ((bVar11 && bVar45) && bVar36 || bVar37) ||
                        ((bVar44 || bVar40 && bVar13) ||
                        (bVar14 && bVar15 || bVar47) && (bVar46 || (bVar38 || bVar16))) && bVar41)))
          {
            iVar48 = iVar62;
            iVar49 = iVar62;
            iVar31 = -0x1e86ddcb;
            iVar32 = -0x1e86ddcb;
            iVar64 = -0x5bf94459;
            iVar35 = -0x5bf94459;
          }
          iVar62 = -0x3ede98a;
          do {
            while( true ) {
              while (iVar63 = iVar62, iVar63 < -0x3ede98a) {
                if (iVar63 < -0x5e0c09b5) {
                  iVar62 = iVar49;
                  if ((iVar63 != -0x7662f007) && (iVar62 = iVar63, iVar63 == -0x75859ed7)) {
                    iVar62 = iVar31;
                  }
                }
                else {
                  iVar62 = iVar48;
                  if (((iVar63 != -0x5e0c09b5) && (iVar62 = 0x23dbcfea, iVar63 != -0x5bf94459)) &&
                     (iVar62 = iVar63, iVar63 == -0x1e86ddcb)) {
                    iVar62 = -0x75859ed7;
                  }
                }
              }
              if (0x162ca8ad < iVar63) break;
              iVar62 = iVar35;
              if ((iVar63 != -0x3ede98a) && (iVar62 = iVar63, iVar63 == 0x74fd005)) {
                iVar62 = iVar32;
              }
            }
            iVar62 = -0x5e0c09b5;
          } while (((iVar63 == 0x162ca8ae) || (iVar62 = iVar64, iVar63 == 0x23dbcfea)) ||
                  (iVar62 = iVar63, iVar63 != 0x1e522729));
          _JNIEnv::ReleaseByteArrayElements(local_118,(_jbyteArray *)local_128,local_d0,0);
          _JNIEnv::ReleaseStringUTFChars(p_Var34,local_120,pcVar53);
          local_a8 = (_jmethodID *)_JNIEnv::FindClass(p_Var34,&DAT_00222010);
          local_a0 = _JNIEnv::GetStaticMethodID
                               (p_Var34,(_jclass *)local_a8,&DAT_00222024,&DAT_00222030);
          local_98 = (_jobject *)_JNIEnv::NewStringUTF(p_Var34,&DAT_0022205c);
          uVar4 = (x + -1) * x;
          uVar3 = uVar4 & (uVar4 ^ 0xffffffff);
          uVar4 = (uVar4 ^ 0xffffffff) & 0xa3b43553 | uVar4 & 0x5c4bcaac;
          uVar4 = ((uVar4 ^ 0xa3b43553) & 0x5d4ec28e | (uVar4 ^ 0x5c4bcaac) & 0xa2b13d71) ^
                  ((uVar3 ^ 0xffffffff) & 0x5d4ec28e | uVar3 & 0xa2b13d71) |
                  (uVar4 ^ 0xa3b43553 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
          uVar3 = ((uVar4 ^ 0xffffffff) & 0xfcb2408e | uVar4 & 0x34dbf71) ^ 0x34dbf70;
          uVar4 = uVar4 & 0xfffffffe & uVar3 | uVar4 & 0xfffffffe ^ uVar3;
          uVar3 = uVar4 & (uVar4 ^ 0xffffffff);
          uVar3 = (uVar4 & 0x3411856c | ~uVar4 & 0xcbee7a93) ^
                  ((uVar3 ^ 0xffffffff) & 0x3411856c | uVar3 & 0xcbee7a93) |
                  (uVar4 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
          uVar3 = (uVar3 ^ 0xffffffff) & 0xb4ef5860 | uVar3 & 0x4b10a79f;
          bVar36 = y < 10;
          bVar45 = ((uVar3 ^ 0xb4ef5860) & 0xadd48874 | (uVar3 ^ 0x4b10a79f) & 0x522b778b) ==
                   0x522b778b;
          bVar41 = 9 < y;
          bVar43 = (bVar45 && !bVar36) == (bVar36 != bVar45 && bVar36);
          bVar2 = !bVar41;
          bVar36 = !bVar36;
          bVar11 = !bVar45;
          bVar36 = (((bVar45 || bVar2) && (bVar36 || bVar11) || bVar41) || bVar43) ==
                   ((bVar43 || (!bVar45 && !bVar2 || !bVar36 && !bVar11) && !bVar41) &&
                   (((bVar45 || bVar2) && (bVar36 || bVar11) || bVar41) || !bVar43)) &&
                   ((((bVar45 || bVar2) && (bVar36 || bVar11) || bVar41) || bVar43) ||
                   (bVar43 || (!bVar45 && !bVar2 || !bVar36 && !bVar11) && !bVar41) &&
                   (((bVar45 || bVar2) && (bVar36 || bVar11) || bVar41) || !bVar43));
          iVar64 = -0x3fae97ec;
          iVar48 = 0x97ea984;
          goto LAB_00111024;
        }
        if (iVar49 == 0x410dec97) {
          uVar3 = (~(0x9946b2d7U - x) + 0x9946b2d7) * x;
          uVar4 = (uVar3 ^ 0xffffffff) & 0xe674ec36 | uVar3 & 0x198b13c9;
          uVar3 = ((uVar3 | 0xde1d1cda) & 0xcf36c551 | ~(uVar3 | 0xde1d1cda) & 0x30c93aae) ^
                  ((uVar3 ^ 0xffffffff) & 0xcf36c551 | 0x122c101 | uVar3 & 0x1009188a);
          uVar8 = (uVar3 ^ 0xffffffff) & 0x2bc685bc | uVar3 & 0xd4397a43;
          uVar3 = uVar8 ^ 0xf5db9967;
          uVar3 = (uVar3 & 0x5cb98949 | (uVar8 ^ 0x2046690) & 0xa34676b6) ^
                  ((uVar4 ^ 0xe674ec36) & 0x5cb98949 | (uVar4 ^ 0x198b13c9) & 0xa34676b6) |
                  (uVar3 | uVar4 ^ 0xe674ec36) ^ 0xffffffff;
          bVar41 = y < 10;
          bVar38 = ((uVar3 ^ 0xffffffff) & 0x1d9b16d8 | uVar3 & 0xe264e927) == 0xe264e927;
          bVar36 = !bVar38;
          bVar43 = 9 < y;
          bVar47 = !bVar36;
          bVar46 = !bVar43;
          bVar14 = !bVar41;
          bVar15 = !bVar38;
          bVar37 = !bVar36;
          bVar44 = !bVar41;
          bVar40 = y < 10;
          bVar13 = !bVar38;
          bVar2 = (bVar37 || bVar44) && (bVar40 || bVar13);
          bVar45 = (bVar47 || bVar46) && (bVar14 || bVar15) || bVar43;
          bVar11 = bVar45 == bVar2;
          iVar48 = -0x1fe7004d;
          if ((((!bVar37 && !bVar44 || !bVar40 && !bVar13) ||
               ((bVar47 || bVar46) && (bVar14 || bVar15) || bVar43)) &&
               ((!bVar47 && !bVar46 || !bVar14 && !bVar15) && !bVar43 ||
               (!bVar36 || !bVar41) && (!bVar43 || !bVar38)) ||
              (((bVar47 || bVar46) && (bVar14 || bVar15) || bVar43) &&
               ((bVar37 || bVar44) && (bVar40 || bVar13)) || !bVar11)) &&
              (bVar2 && ((!bVar47 && !bVar46 || !bVar14 && !bVar15) && !bVar43) ||
              bVar45 && (bVar36 && bVar41 || bVar43 && bVar38)) ==
              (((!bVar47 && !bVar46 || !bVar14 && !bVar15) && !bVar43 ||
               (!bVar37 && !bVar44 || !bVar40 && !bVar13)) && bVar11)) {
            iVar48 = -0x6f59f045;
          }
        }
        else if (iVar49 == 0x44869506) {
          _JNIEnv::CallStaticObjectMethod((_jclass *)local_118,local_a8,local_a0,local_98);
          _JNIEnv::DeleteLocalRef(p_Var34,local_98);
          p_Var54 = (_jclass *)_JNIEnv::FindClass(p_Var34,&DAT_00222060);
          uVar55 = _JNIEnv::GetMethodID(p_Var34,p_Var54,&DAT_00222080,&DAT_00222090);
          iVar48 = std::string::size(local_f0);
          p_Var51 = (_jbyteArray *)_JNIEnv::NewByteArray(p_Var34,iVar48);
          iVar48 = std::string::size(local_f0);
          psVar59 = (signed *)std::string::c_str(local_f0);
          _JNIEnv::SetByteArrayRegion(local_118,p_Var51,0,iVar48,psVar59);
          uVar52 = _JNIEnv::NewStringUTF(local_118,&DAT_0022205c);
          _JNIEnv::NewObject((_jclass *)local_118,(_jmethodID *)p_Var54,uVar55,p_Var51,uVar52);
          _JNIEnv::DeleteLocalRef(local_118,(_jobject *)p_Var51);
          iVar48 = -0xcadd113;
        }
      }
      else if (iVar49 < 0x4f139d21) {
        if (iVar49 == 0x45e147a5) {
          uVar4 = (-0x182e271f - (-0x182e271e - x)) * x;
          uVar3 = (uVar4 ^ 0x7efb513a) & (uVar4 ^ 0xffffffff);
          uVar9 = uVar4 & 0x2cb2a19d | ~uVar4 & 0xd34d5e62;
          uVar8 = uVar9 ^ 0x2cb2a19d | 0x7efb513a;
          uVar4 = ((uVar9 ^ 0x2cb2a19d) & 0x9a32ac0b | (uVar9 ^ 0xd34d5e62) & 0x65cd53f4) ^
                  0x9a32ac0a;
          uVar3 = (uVar8 & 0xb0146e61 | ~uVar8 & 0x4feb919e) ^
                  ((uVar3 ^ 0xffffffff) & 0xb0146e61 | uVar3 & 0x4feb919e) |
                  (uVar8 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
          uVar4 = ((uVar4 | (uVar9 ^ 0xd34d5e62) & 1) ^ 0xffffffff) & 0x911751c3 |
                  uVar4 & 0x6ee8ae3c;
          uVar8 = (uVar3 ^ 0xffffffff) & 0x9adecd9f | uVar3 & 0x65213260;
          uVar3 = uVar8 ^ 0x1bda635b;
          uVar4 = (uVar3 & 0xcfa22ec6 | (uVar8 ^ 0x20059020) & 0x305dd139) ^
                  ((uVar4 ^ 0x911751c3) & 0xcfa22ec6 | (uVar4 ^ 0x6ee8ae3c) & 0x305dd139) |
                  (uVar3 | uVar4 ^ 0x911751c3) ^ 0xffffffff;
          uVar3 = (uVar4 ^ 0x210c2b98) & uVar4;
          uVar3 = uVar3 & ((uVar4 | 0xdef3d467) ^ 0xffffffff) |
                  (uVar4 | 0xdef3d467) ^ uVar3 ^ 0xffffffff;
          bVar36 = 9 < y;
          bVar47 = ((uVar3 ^ 0xffffffff) & 0x2f91bde | uVar3 & 0xfd06e421) != 0xdc0acfb9;
          bVar45 = bVar36 != bVar47;
          bVar2 = !bVar45 != (bVar45 || y < 10 && !bVar47);
          bVar37 = bVar45;
          bVar44 = !bVar45;
          bVar40 = bVar47;
          bVar13 = bVar40 == (bVar40 || !bVar40);
          bVar41 = !bVar45 || (!bVar47 || !bVar36) && bVar47 == bVar36;
          bVar43 = bVar2 || bVar37 && (bVar44 && (9 < y || bVar13));
          bVar11 = bVar41 != bVar43;
          iVar48 = -0x79d87ed8;
          if (!bVar11 == (bVar41 && bVar43 || bVar11) &&
              (!bVar11 ||
              ((!bVar45 || (!bVar47 || !bVar36) && bVar47 == bVar36) &&
               (bVar2 || (bVar37 && (bVar44 && (9 < y || bVar13))) &&
                         (!bVar37 || (!bVar44 || (9 < y || (bVar40 || (bVar40 || !bVar40)))))) ||
              bVar11))) {
            iVar48 = 0x6c05714f;
          }
        }
        else if (iVar49 == 0x4e5b75ea) {
          _JNIEnv::DeleteLocalRef(local_118,local_80);
          uVar55 = _JNIEnv::GetMethodID(p_Var34,(_jclass *)local_a8,&DAT_002220a8,&DAT_002220b0);
          p_Var56 = (_jfieldID *)
                    _JNIEnv::GetStaticFieldID
                              (p_Var34,(_jclass *)local_a8,&DAT_002220c8,&DAT_002220d8);
          uVar57 = _JNIEnv::GetStaticIntField(p_Var34,(_jclass *)local_a8,p_Var56);
          _JNIEnv::CallVoidMethod((_jobject *)p_Var34,local_90,uVar55,uVar57 & 0xffffffff,local_88);
          uVar55 = _JNIEnv::GetMethodID(p_Var34,(_jclass *)local_a8,&DAT_002220dc,&DAT_002220e4);
          p_Var58 = (_jarray *)
                    _JNIEnv::CallObjectMethod((_jobject *)p_Var34,local_90,uVar55,local_128);
          iVar49 = _JNIEnv::GetArrayLength(p_Var34,p_Var58);
          psVar59 = (signed *)
                    _JNIEnv::GetByteArrayElements(p_Var34,(_jbyteArray *)p_Var58,(uchar *)0x0);
          local_71 = y_34 < 10;
          uVar4 = -((0x3f743eae - (x_33 + 0x3f743ead)) * x_33);
          uVar3 = (uVar4 ^ 0x708460be) & uVar4;
          uVar4 = ((uVar4 ^ 0xffffffff) & 0x6de8a4bc | uVar4 & 0x92175b43) ^ 0x6de8a4bc | 0x8f7b9f41
          ;
          uVar3 = uVar3 & (uVar4 ^ 0xffffffff) | uVar4 ^ uVar3 ^ 0xffffffff;
          uVar8 = (uVar3 ^ 0xffffffff) & 0x8f7b9f41 | uVar3 & 0x708460be;
          uVar3 = (uVar8 ^ 0xffffffff) & 1;
          uVar4 = (~uVar8 ^ 0xae9e204d) & (uVar8 ^ 0xffffffff);
          uVar4 = uVar4 & uVar8 & 0xae9e204d | uVar4 ^ uVar8 & 0xae9e204d;
          uVar9 = uVar3 | uVar8 ^ 0xfffffffe;
          uVar4 = (uVar4 ^ 0xffffffff) & 0xae9e204c | uVar4 & 0x5161dfb3;
          uVar4 = ((uVar4 ^ 0xffffffff) & 0x4ad3efa3 | uVar4 & 0xb52c105c) ^
                  (uVar3 | (uVar8 ^ 0xfffffffe) & 0x4ad3efa3 | ~uVar9 & 0xb52c105c) |
                  (uVar9 | uVar4 ^ 0xffffffff) ^ 0xffffffff;
          uVar3 = (uVar4 ^ 0x36618f76) & uVar4;
          uVar4 = ((uVar4 ^ 0xffffffff) & 0x93d57df6 | uVar4 & 0x6c2a8209) ^ 0x93d57df6 | 0xc99e7089
          ;
          uVar3 = (uVar4 & 0x6854b908 | ~uVar4 & 0x97ab46f7) ^
                  ((uVar3 ^ 0xffffffff) & 0x6854b908 | uVar3 & 0x97ab46f7) |
                  (uVar4 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
          uVar3 = (uVar3 ^ 0xffffffff) & 0xc99e7089 | uVar3 & 0x36618f76;
          bVar41 = 9 < y_34;
          local_72 = (((uVar3 ^ 0xffffffff) & 0x96e05f62 | uVar3 & 0x691fa09d) ^ 0x691fa09d |
                     uVar3 ^ 0xffffffff) == 0xffffffff;
          bVar36 = !(bool)local_72;
          bVar44 = bVar36 != (bool)local_72;
          bVar43 = (bVar36 && (bool)local_71 || bVar41 && (bool)local_72) ==
                   ((bool)local_71 && (bool)local_72 || local_71 != local_72);
          bVar40 = 9 < y_34;
          bVar13 = !bVar36;
          bVar47 = bVar36 != (bVar36 && bVar13);
          bVar11 = bVar44 && (bVar36 && (bVar36 && bVar13) || bVar47);
          bVar2 = bVar41 != bVar11;
          bVar14 = !(bool)local_71;
          bVar15 = !(bool)local_72;
          bVar46 = local_71 == local_72;
          bVar38 = bVar11 != bVar41;
          bVar45 = bVar43 || (bVar36 && (bool)local_71 || bVar40 && (bool)local_72) &&
                             ((bVar14 || bVar15) && bVar46);
          bVar37 = bVar2 && (bVar11 && bVar41 || bVar38);
          bVar16 = !bVar43;
          bVar18 = !bVar36;
          bVar19 = !(bool)local_71;
          bVar20 = !bVar40;
          bVar21 = !(bool)local_72;
          bVar22 = !bVar14;
          bVar23 = !bVar15;
          bVar17 = !bVar46;
          bVar11 = bVar37 != bVar45;
          bVar24 = !bVar2;
          bVar26 = !bVar44;
          bVar27 = !bVar47;
          bVar39 = !bVar41;
          bVar25 = !bVar38;
          bVar45 = (bVar11 && bVar37) ==
                   ((bVar16 &&
                    ((bVar18 || bVar19) && (bVar20 || bVar21) || (bVar22 && bVar23 || bVar17))) &&
                    (bVar24 || ((bVar26 || (!bVar36 || bVar36 < 2) && bVar27) || bVar39) && bVar25)
                   || bVar37 && bVar45);
          iVar48 = 0x5532d6d2;
          iVar64 = 0x28bf6d38;
          if (((!bVar11 ||
               (!bVar2 ||
               ((!bVar44 || (!bVar36 || (!bVar36 || !bVar13)) && !bVar47) || !bVar41) && !bVar38))
              || ((!bVar16 ||
                  (!bVar18 && !bVar19 || !bVar20 && !bVar21) && ((!bVar22 || !bVar23) && !bVar17))
                 || !bVar24 && ((!bVar26 && !bVar27) && !bVar39 || !bVar25)) &&
                 ((!bVar2 ||
                  ((!bVar44 || (!bVar36 || (!bVar36 || !bVar13)) && !bVar47) || !bVar41) && !bVar38)
                 || !bVar43 &&
                    ((!bVar36 || !(bool)local_71) && (!bVar40 || !(bool)local_72) ||
                    (!bVar14 && !bVar15 || !bVar46)))) && bVar45) {
            iVar48 = 0x3ac7af1a;
            iVar64 = 0x3ac7af1a;
          }
          iVar35 = 0xf08a4a8;
          iVar32 = 0x66171265;
          iVar31 = 0xe6ee589;
          iVar62 = -0xab58f97;
          if (((!bVar11 ||
               (!bVar2 ||
               ((!bVar44 || (!bVar36 || (!bVar36 || !bVar13)) && !bVar47) || !bVar41) && !bVar38))
              || ((!bVar16 ||
                  (!bVar18 && !bVar19 || !bVar20 && !bVar21) && ((!bVar22 || !bVar23) && !bVar17))
                 || !bVar24 && ((!bVar26 && !bVar27) && !bVar39 || !bVar25)) &&
                 ((!bVar2 ||
                  ((!bVar44 || (!bVar36 || (!bVar36 || !bVar13)) && !bVar47) || !bVar41) && !bVar38)
                 || !bVar43 &&
                    ((!bVar36 || !(bool)local_71) && (!bVar40 || !(bool)local_72) ||
                    (!bVar14 && !bVar15 || !bVar46)))) && bVar45) {
            iVar32 = -0x27bb68c9;
            iVar31 = -0x27bb68c9;
            iVar62 = 0x6eaa3ae9;
          }
          do {
            while( true ) {
              while( true ) {
                iVar63 = iVar35;
                if (0x28bf6d37 < iVar63) break;
                if (iVar63 < -0xab58f97) {
                  iVar35 = iVar64;
                  if ((iVar63 != -0x6251e454) && (iVar35 = iVar63, iVar63 == -0x27bb68c9)) {
                    iVar35 = 0x66171265;
                  }
                }
                else {
                  iVar35 = 0x5d2de310;
                  if (((iVar63 != -0xab58f97) && (iVar35 = -0x6251e454, iVar63 != 0xe6ee589)) &&
                     (iVar35 = iVar63, iVar63 == 0xf08a4a8)) {
                    bVar41 = !(bool)local_72;
                    bVar43 = !(bool)local_71;
                    bVar36 = bVar43 && bVar41 || (bool)local_72 && (bool)local_71;
                    bVar2 = bVar36 != bVar41;
                    bVar11 = (!bVar43 && !(bool)local_72) != (!bVar41 && !(bool)local_71);
                    bVar36 = bVar2 && bVar36;
                    bVar45 = bVar36 == bVar11;
                    iVar35 = -0x6251e454;
                    if (((!bVar11 || bVar2 && (bVar43 && bVar41 || (bool)local_72 && (bool)local_71)
                         ) && ((!bVar2 ||
                               (!bVar43 || !bVar41) && (!(bool)local_72 || !(bool)local_71)) ||
                              bVar11) ||
                        (!bVar45 ||
                        (!bVar2 || (!bVar43 || !bVar41) && (!(bool)local_72 || !(bool)local_71)) &&
                        !bVar11)) &&
                        (bVar11 && (!bVar2 ||
                                   (!bVar43 || !bVar41) && (!(bool)local_72 || !(bool)local_71)) ||
                        bVar36 && !bVar11) ==
                        (bVar45 &&
                        (bVar2 && (bVar43 && bVar41 || (bool)local_72 && (bool)local_71) || bVar11))
                       ) {
                      iVar35 = 0x6eaa3ae9;
                    }
                  }
                }
              }
              if (0x5d2de30f < iVar63) break;
              iVar35 = iVar48;
              if (((iVar63 != 0x28bf6d38) && (iVar35 = 0x28bf6d38, iVar63 != 0x3ac7af1a)) &&
                 (iVar35 = iVar63, iVar63 == 0x5532d6d2)) {
                iVar35 = iVar62;
              }
            }
            iVar35 = iVar31;
          } while (((iVar63 == 0x66171265) || (iVar35 = iVar32, iVar63 == 0x6eaa3ae9)) ||
                  (iVar35 = iVar63, iVar63 != 0x5d2de310));
          std::string::string(local_e0,(char *)psVar59,(long)iVar49,local_d8);
          p_Var34 = local_118;
          bVar41 = y_38 < 10;
          uVar8 = (-0x6ddb42db - (0x6c1f59b4 - (x_37 + -0x26056372))) * x_37;
          uVar3 = (uVar8 ^ 0xf9071d0b) & uVar8;
          uVar4 = (((uVar8 ^ 0xffffffff) & 0xe9061c03 | uVar8 & 0x1639219c) ^ 0x1639219c) &
                  0xf9071d0b;
          uVar3 = uVar4 & uVar3 | uVar4 ^ uVar3;
          uVar4 = (uVar3 ^ 0xffffffff) & 0x42fb9d23 | uVar3 & 0xbd0462dc;
          uVar3 = uVar4 ^ 0xbbfc8029;
          uVar4 = (uVar3 & 0xfbc1a625 | (uVar4 ^ 0x40259d2) & 0x43e59da) ^
                  (uVar8 & 0xfbc1a625 | ~uVar8 & 0x43e59da);
          bVar43 = 9 < y_38;
          bVar47 = ((uVar4 ^ uVar3) & uVar4) == 0;
          bVar36 = !bVar47;
          bVar37 = bVar47 == bVar43;
          bVar44 = bVar41 != bVar47;
          bVar2 = (bVar47 && bVar37) != (bVar44 && bVar41);
          bVar40 = !bVar43;
          bVar11 = ((bVar36 && bVar43 || bVar41 && bVar47) && bVar40) !=
                   (bVar2 || (bVar47 && bVar37) && (bVar44 && bVar41));
          bVar13 = !bVar11;
          bVar45 = bVar11 == (bVar13 &&
                             ((bVar36 && bVar43 || bVar41 && bVar47) && bVar40 ||
                             (bVar2 || (bVar47 && bVar37) && (bVar44 && bVar41))));
          iVar48 = -0x7662f007;
          iVar64 = -0x75859ed7;
          if ((!bVar11 ||
              (!bVar13 ||
              ((!bVar36 || !bVar43) && (!bVar41 || !bVar47) || !bVar40) &&
              (!bVar2 && ((!bVar47 || !bVar37) || (!bVar44 || !bVar41))))) && bVar45) {
            iVar48 = -0x1e86ddcb;
            iVar64 = -0x1e86ddcb;
          }
          iVar35 = -0x3ede98a;
          iVar32 = 0x23dbcfea;
          iVar31 = 0x74fd005;
          iVar62 = -0x5e0c09b5;
          iVar49 = 0x1e522729;
          if ((!bVar11 ||
              (!bVar13 ||
              ((!bVar36 || !bVar43) && (!bVar41 || !bVar47) || !bVar40) &&
              (!bVar2 && ((!bVar47 || !bVar37) || (!bVar44 || !bVar41))))) && bVar45) {
            iVar32 = -0x5bf94459;
            iVar31 = -0x5bf94459;
            iVar62 = 0x162ca8ae;
            iVar49 = 0x162ca8ae;
          }
          do {
            while( true ) {
              while (iVar63 = iVar35, iVar63 < -0x3ede98a) {
                if (iVar63 < -0x5e0c09b5) {
                  iVar35 = iVar62;
                  if ((iVar63 != -0x7662f007) && (iVar35 = iVar63, iVar63 == -0x75859ed7)) {
                    iVar35 = iVar48;
                  }
                }
                else {
                  iVar35 = iVar49;
                  if (((iVar63 != -0x5e0c09b5) && (iVar35 = 0x23dbcfea, iVar63 != -0x5bf94459)) &&
                     (iVar35 = iVar63, iVar63 == -0x1e86ddcb)) {
                    iVar35 = -0x75859ed7;
                  }
                }
              }
              if (0x162ca8ad < iVar63) break;
              iVar35 = iVar32;
              if ((iVar63 != -0x3ede98a) && (iVar35 = iVar63, iVar63 == 0x74fd005)) {
                iVar35 = iVar64;
              }
            }
            iVar35 = -0x5e0c09b5;
          } while (((iVar63 == 0x162ca8ae) || (iVar35 = iVar31, iVar63 == 0x23dbcfea)) ||
                  (iVar35 = iVar63, iVar63 != 0x1e522729));
          _JNIEnv::ReleaseByteArrayElements(local_118,(_jbyteArray *)p_Var58,psVar59,0);
          pcVar53 = (char *)std::string::c_str(local_e0);
          uVar55 = _JNIEnv::NewStringUTF(p_Var34,pcVar53);
          std::priv::_String_base<char,std::allocator<char>>::~_String_base
                    ((_String_base<char,std::allocator<char>> *)local_e0);
          std::priv::_String_base<char,std::allocator<char>>::~_String_base
                    ((_String_base<char,std::allocator<char>> *)local_f0);
          std::vector<signed_char,std::allocator<signed_char>>::~vector(local_100);
          lVar10 = tpidr_el0;
          if (*(long *)(lVar10 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return uVar55;
        }
      }
      else if (iVar49 == 0x6c05714f) {
        std::vector<signed_char,std::allocator<signed_char>>::vector<signed_char*>
                  (local_100,local_d0,local_c0,local_f8);
        std::allocator<signed_char>::~allocator((allocator<signed_char> *)local_f8);
        pcVar53 = (char *)_JNIEnv::GetStringUTFChars(local_118,local_120,(uchar *)0x0);
        local_71 = y_34 < 10;
        uVar4 = (x_33 + -1) * x_33;
        uVar3 = uVar4 & (uVar4 ^ 0xffffffff);
        uVar4 = (uVar4 & 0x38369fe | ~uVar4 & 0xfc7c9601) ^
                ((uVar3 ^ 0xffffffff) & 0x38369fe | uVar3 & 0xfc7c9601) |
                (uVar4 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
        uVar3 = (uVar4 ^ 1) & uVar4;
        uVar4 = ~uVar4 & 0xfffffffe | uVar4 & 1;
        uVar4 = uVar3 & uVar4 | uVar3 ^ uVar4;
        uVar3 = (uVar4 ^ 0x477f1216) & uVar4;
        bVar2 = (bool)local_71 != 9 < y_34;
        uVar4 = local_178 | ((uVar4 ^ 0xffffffff) & 0x5cc77724 | uVar4 & 0xa33888db) ^ 0x5cc77724;
        uVar3 = uVar3 & (uVar4 ^ 0xffffffff) | uVar4 ^ uVar3 ^ 0xffffffff;
        uVar3 = (uVar3 ^ 0xffffffff) & 0xc36f5e58 | uVar3 & 0x3c90a1a7;
        local_72 = ((uVar3 ^ 0x6bcd2330) & 0x6bdd2f32 | (uVar3 ^ 0x8400404c) & 0x9422d0cd) ==
                   0x9422d0cd;
        bVar36 = (bool)local_72 != !(bool)local_72;
        bVar11 = 9 < y_34 == (bool)local_72;
        bVar45 = (bool)local_72;
        bVar43 = bVar36 && (bool)local_72;
        bVar36 = bVar43 && (!bVar36 || !(bool)local_72);
        bVar41 = bVar36 != bVar43;
        bVar37 = !bVar2;
        bVar44 = !(bool)local_71;
        bVar40 = !bVar41;
        bVar36 = (bVar36 && bVar43 || bVar41) && (bVar37 || bVar44) ||
                 (bVar2 && (bool)local_71) && bVar40;
        bVar43 = bVar36 != ((bVar11 || y_34 < 10) !=
                            ((bVar45 || !(bool)local_71) && (y_34 < 10 || !(bool)local_72)) ||
                           (!bVar11 && 9 < y_34) &&
                           (!bVar45 && (bool)local_71 || 9 < y_34 && (bool)local_72));
        bVar36 = (bVar43 && bVar36) == !bVar43;
        iVar48 = 0x28bf6d38;
        if (bVar36 && (bVar43 ||
                      (!bVar43 ||
                      (!bVar41 || !bVar37 && !bVar44) && ((!bVar2 || !(bool)local_71) || !bVar40))))
        {
          iVar48 = 0x3ac7af1a;
        }
        iVar49 = 0xe6ee589;
        iVar31 = 0x66171265;
        iVar32 = -0xab58f97;
        iVar35 = 0x5532d6d2;
        if (bVar36 && (bVar43 ||
                      (!bVar43 ||
                      (!bVar41 || !bVar37 && !bVar44) && ((!bVar2 || !(bool)local_71) || !bVar40))))
        {
          iVar49 = -0x27bb68c9;
          iVar31 = -0x27bb68c9;
          iVar32 = 0x6eaa3ae9;
          iVar35 = 0x3ac7af1a;
        }
        iVar63 = 0xf08a4a8;
        do {
          while( true ) {
            while (iVar61 = iVar63, iVar61 < 0x28bf6d38) {
              if (iVar61 < -0xab58f97) {
                iVar63 = iVar48;
                if ((iVar61 != -0x6251e454) && (iVar63 = iVar61, iVar61 == -0x27bb68c9)) {
                  iVar63 = 0x66171265;
                }
              }
              else {
                iVar63 = 0x5d2de310;
                if (((iVar61 != -0xab58f97) && (iVar63 = -0x6251e454, iVar61 != 0xe6ee589)) &&
                   (iVar63 = iVar61, iVar61 == 0xf08a4a8)) {
                  bVar36 = !(bool)local_72;
                  bVar43 = bVar36 == (bool)local_72;
                  bVar2 = ((bool)local_72 || (bool)local_71) != (bVar36 == !(bool)local_71);
                  bVar40 = !(bool)local_72;
                  bVar13 = !(bool)local_71;
                  bVar44 = bVar36 != !(bool)local_71;
                  bVar11 = !(bool)local_71;
                  bVar47 = !bVar2;
                  bVar46 = !bVar44;
                  bVar41 = bVar47 && ((!bVar40 || !bVar13) || bVar46);
                  bVar2 = bVar41 == (bVar41 && (bVar2 || (bVar40 && bVar13) && bVar44));
                  bVar41 = !bVar11;
                  bVar20 = bVar36 != (!bVar36 || bVar36);
                  bVar14 = !bVar36;
                  bVar15 = !bVar43;
                  bVar38 = bVar36;
                  bVar36 = !bVar36;
                  bVar45 = bVar41 != (bVar11 && bVar41);
                  bVar23 = !bVar11;
                  bVar21 = !bVar43;
                  bVar22 = !bVar20;
                  bVar16 = !bVar43;
                  bVar17 = !bVar15;
                  bVar18 = !bVar38;
                  bVar19 = !bVar43;
                  bVar24 = !bVar45;
                  bVar25 = !bVar23;
                  bVar39 = !bVar11;
                  bVar26 = !bVar41;
                  bVar37 = ((bVar45 || bVar23 && (bVar11 && bVar41)) &&
                            ((bVar21 && bVar22) && (bVar18 || (bVar16 || (bVar17 || bVar19)))) ||
                           ((bVar43 || bVar20) ||
                           (bVar43 || bVar14) && ((bVar15 && bVar38) && (bVar43 || bVar36))) &&
                           (bVar24 && (bVar25 || (bVar39 || bVar26)))) ==
                           ((!bVar47 || ((!bVar40 || !bVar13) || (!bVar46 || (!bVar46 || !bVar44))))
                           && bVar2);
                  bVar27 = bVar47;
                  bVar28 = bVar40;
                  bVar29 = bVar13;
                  bVar30 = bVar46;
                  bVar42 = bVar46;
                  bVar33 = bVar44;
                  iVar63 = -0x6251e454;
                  if ((bVar37 ||
                      (!bVar45 && (!bVar23 || (!bVar11 || !bVar41)) ||
                      ((!bVar21 || !bVar22) || !bVar18 && (!bVar16 && (!bVar17 && !bVar19)))) &&
                      ((!bVar43 && !bVar20) && (!bVar15 || (!bVar14 || (!bVar38 || !bVar36))) ||
                      (!bVar24 || !bVar25 && (!bVar39 && !bVar26)))) ==
                      (((!bVar47 || ((!bVar40 || !bVar13) || (!bVar46 || (!bVar46 || !bVar44)))) &&
                        bVar2 || ((bVar45 || bVar23 && (bVar11 && bVar41)) &&
                                  ((bVar21 && bVar22) && (bVar18 || (bVar16 || (bVar17 || bVar19))))
                                 || ((bVar43 || bVar20) ||
                                    (bVar43 || bVar14) && ((bVar15 && bVar38) && (bVar43 || bVar36))
                                    ) && (bVar24 && (bVar25 || (bVar39 || bVar26))))) &&
                      ((!bVar45 && (!bVar23 || (!bVar11 || !bVar41)) ||
                       ((!bVar21 || !bVar22) || !bVar18 && (!bVar16 && (!bVar17 && !bVar19)))) &&
                       ((!bVar43 && !bVar20) && (!bVar15 || (!bVar14 || (!bVar38 || !bVar36))) ||
                       (!bVar24 || !bVar25 && (!bVar39 && !bVar26))) ||
                      (bVar27 && ((bVar28 && bVar29) && (bVar30 && (bVar42 && bVar33))) || !bVar2)))
                      && ((bVar37 ||
                          (!bVar45 && (!bVar23 || (!bVar11 || !bVar41)) ||
                          ((!bVar21 || !bVar22) || !bVar18 && (!bVar16 && (!bVar17 && !bVar19)))) &&
                          (!bVar43 && (!bVar20 && (!bVar14 || (!bVar38 || !bVar36))) ||
                          (!bVar24 || !bVar25 && (!bVar39 && !bVar26)))) ||
                         ((!bVar47 || ((!bVar40 || !bVar13) || (!bVar46 || (!bVar46 || !bVar44))))
                          && bVar2 ||
                         ((bVar45 || bVar23 && (bVar11 && bVar41)) &&
                          ((bVar21 && bVar22) && (bVar18 || (bVar16 || (bVar17 || bVar19)))) ||
                         ((bVar43 || bVar20) || (bVar43 || bVar14) && (bVar15 && (bVar38 && bVar36))
                         ) && (bVar24 && (bVar25 || (bVar39 || bVar26))))) &&
                         ((!bVar45 && (!bVar23 || (!bVar11 || !bVar41)) ||
                          ((!bVar21 || !bVar22) || !bVar18 && (!bVar16 && (!bVar17 && !bVar19)))) &&
                          (!bVar43 && (!bVar20 && (!bVar14 || (!bVar38 || !bVar36))) ||
                          (!bVar24 || !bVar25 && (!bVar39 && !bVar26))) ||
                         (bVar27 && ((bVar28 && bVar29) && (bVar30 && (bVar42 && bVar33))) || !bVar2
                         )))) {
                    iVar63 = 0x6eaa3ae9;
                  }
                }
              }
            }
            if (0x5d2de30f < iVar61) break;
            iVar63 = iVar35;
            if (((iVar61 != 0x28bf6d38) && (iVar63 = 0x28bf6d38, iVar61 != 0x3ac7af1a)) &&
               (iVar63 = iVar61, iVar61 == 0x5532d6d2)) {
              iVar63 = iVar32;
            }
          }
          iVar63 = iVar49;
        } while (((iVar61 == 0x66171265) || (iVar63 = iVar31, iVar61 == 0x6eaa3ae9)) ||
                (iVar63 = iVar61, iVar61 != 0x5d2de310));
        FUN_001169e8(local_f0,pcVar53,local_e8);
        p_Var34 = local_118;
        uVar4 = -((1 - x_37) * x_37);
        uVar3 = uVar4 & (uVar4 ^ 0xffffffff);
        uVar4 = uVar3 & (uVar4 ^ 0xffffffff) | uVar4 ^ uVar3 ^ 0xffffffff;
        uVar3 = ((uVar4 ^ 0xffffffff) & 0x9bb4e38c | uVar4 & 0x644b1c73) ^ 0x644b1c72;
        uVar3 = uVar4 & 0xfffffffe & uVar3 | uVar4 & 0xfffffffe ^ uVar3;
        uVar3 = (((uVar3 ^ 0xffffffff) & 0x43812814 | uVar3 & 0xb46656aa) ^ 0xb46656aa) & 0x73c53c96
                | uVar3 & 0x8c3ac369;
        uVar4 = (uVar3 ^ 0xffffffff) & 0x8f6d5658 | uVar3 & 0x7092a9a7;
        uVar3 = uVar4 ^ 0xfca86ace;
        uVar4 = (uVar3 & 0xd8f6add6 | (uVar4 ^ 0x3011021) & 0x27095229) ^ 0xd8f6add6;
        bVar41 = ((uVar4 ^ uVar3) & uVar4) == 0;
        bVar11 = y_38 < 10 != bVar41;
        bVar45 = 9 < y_38 != !bVar41;
        bVar37 = bVar41;
        bVar44 = y_38 >= 10;
        bVar40 = !bVar41 != bVar44;
        bVar36 = bVar45 == (bVar11 || y_38 < 10 && bVar37);
        bVar13 = bVar41;
        bVar44 = !bVar44;
        bVar47 = !bVar11;
        bVar46 = y_38 >= 10;
        bVar37 = !bVar37;
        bVar43 = bVar11 && (bVar40 || bVar13 && bVar44);
        bVar2 = bVar36 || bVar45 && (bVar47 && (bVar46 || bVar37));
        bVar41 = bVar43 != bVar2;
        iVar48 = 0x1e522729;
        iVar49 = -0x5e0c09b5;
        iVar31 = -0x7662f007;
        iVar32 = -0x75859ed7;
        iVar35 = 0x23dbcfea;
        if (((!bVar41 || (!bVar11 || !bVar40 && (!bVar13 || !bVar44))) ||
            ((bVar36 || bVar45 && (bVar47 && (bVar46 || bVar37))) ||
            bVar11 && (bVar40 || bVar13 && bVar44)) &&
            ((!bVar11 || !bVar40 && (!bVar13 || !bVar44)) ||
            !bVar36 && (!bVar45 || (!bVar47 || !bVar46 && !bVar37)))) &&
            (bVar41 && bVar43) ==
            ((!bVar36 && (!bVar45 || (!bVar47 || !bVar46 && !bVar37))) &&
             (!bVar11 || !bVar40 && (!bVar13 || !bVar44)) || bVar43 && bVar2)) {
          iVar48 = iVar62;
          iVar49 = iVar62;
          iVar31 = -0x1e86ddcb;
          iVar32 = -0x1e86ddcb;
          iVar64 = -0x5bf94459;
          iVar35 = -0x5bf94459;
        }
        iVar62 = -0x3ede98a;
        do {
          while( true ) {
            while (iVar63 = iVar62, iVar63 < -0x3ede98a) {
              if (iVar63 < -0x5e0c09b5) {
                iVar62 = iVar49;
                if ((iVar63 != -0x7662f007) && (iVar62 = iVar63, iVar63 == -0x75859ed7)) {
                  iVar62 = iVar31;
                }
              }
              else {
                iVar62 = iVar48;
                if (((iVar63 != -0x5e0c09b5) && (iVar62 = 0x23dbcfea, iVar63 != -0x5bf94459)) &&
                   (iVar62 = iVar63, iVar63 == -0x1e86ddcb)) {
                  iVar62 = -0x75859ed7;
                }
              }
            }
            if (0x162ca8ad < iVar63) break;
            iVar62 = iVar35;
            if ((iVar63 != -0x3ede98a) && (iVar62 = iVar63, iVar63 == 0x74fd005)) {
              iVar62 = iVar32;
            }
          }
          iVar62 = -0x5e0c09b5;
        } while (((iVar63 == 0x162ca8ae) || (iVar62 = iVar64, iVar63 == 0x23dbcfea)) ||
                (iVar62 = iVar63, iVar63 != 0x1e522729));
        _JNIEnv::ReleaseByteArrayElements(local_118,(_jbyteArray *)local_128,local_d0,0);
        _JNIEnv::ReleaseStringUTFChars(p_Var34,local_120,pcVar53);
        p_Var54 = (_jclass *)_JNIEnv::FindClass(p_Var34,&DAT_00222010);
        _JNIEnv::GetStaticMethodID(p_Var34,p_Var54,&DAT_00222024,&DAT_00222030);
        _JNIEnv::NewStringUTF(p_Var34,&DAT_0022205c);
        iVar48 = -0x79d87ed8;
      }
      else if (iVar49 == 0x4f139d21) {
        bVar1 = local_102 ^ 1;
        bVar12 = (local_102 ^ local_101) & local_102;
        bVar6 = (local_101 ^ bVar1 ^ 1) & local_101;
        bVar1 = ((local_101 ^ 1) & bVar1 | local_102 & local_101) ^ 1 | bVar1;
        bVar5 = bVar6 & bVar12 | bVar6 ^ bVar12;
        bVar6 = bVar5 ^ 1;
        bVar12 = (bVar1 | bVar6) ^ 1;
        bVar6 = bVar5 & bVar1 | (bVar1 ^ 1) & bVar6;
        iVar48 = 0x156fa74e;
        if (((bVar12 & bVar6 | bVar12 ^ bVar6) & 1) == 0) {
          iVar48 = -0xe53a8e8;
        }
      }
      goto LAB_0010c52c;
    }
    if (iVar49 < 0x1edbc06b) {
      if (iVar49 == 0x156fa74e) {
        uVar4 = (x + -1) * x;
        uVar3 = local_160 | uVar4 ^ 0xffffffff;
        uVar3 = ((uVar4 ^ 0xc47671a3 | 0xc47671a3) & 0x2fe5c7f9 | (uVar4 ^ 0x3b898e5c) & 0x10080804)
                ^ (uVar3 & 0x2fe5c7f9 | ~uVar3 & 0xd01a3806);
        uVar8 = (uVar3 ^ 0xffffffff) & 0xc47671a2 | uVar3 & 0x3b898e5d;
        uVar3 = ((uVar4 ^ 0xffffffff) & 0x3dded937 | uVar4 & 0xc22126c8) ^ 0xc22126c8;
        uVar4 = ((uVar8 ^ 0xffffffff) & 0xbee7be58 | uVar8 & 0x411841a7) ^ 0x411841a7;
        bVar37 = (uVar4 & uVar3 | uVar4 ^ uVar3) == 0xffffffff;
        bVar11 = 9 < y != !bVar37;
        bVar41 = (bVar37 == y < 10 || !bVar37) != (9 < y || bVar37);
        bVar45 = y >= 10;
        bVar37 = !bVar37;
        bVar2 = bVar11 || bVar45 && bVar37;
        bVar36 = !bVar41;
        bVar43 = bVar2 == bVar36;
        iVar48 = -0x728cc828;
        if (((!bVar41 || !bVar11 && (!bVar45 || !bVar37)) &&
             ((bVar11 || bVar45 && bVar37) || !bVar36) ||
            ((bVar11 || bVar45 && bVar37) && bVar36 || !bVar43)) &&
            (bVar41 && bVar2 || (!bVar11 && (!bVar45 || !bVar37)) && bVar36) ==
            ((!bVar11 && (!bVar45 || !bVar37) || !bVar36) && bVar43)) {
          iVar48 = -0xe53a8e8;
        }
      }
      else if (iVar49 == 0x17f58b8a) {
        uVar4 = (-0x67b6c89b - (-0x67b6c89a - x)) * x;
        uVar3 = uVar4 & (uVar4 ^ 0xffffffff);
        uVar4 = ((uVar4 ^ 0xffffffff) & 0xdfb2631 | uVar4 & 0xf204d9ce) ^ 0xf204d9ce;
        uVar7 = uVar4 & uVar3 | uVar4 ^ uVar3;
        uVar9 = uVar7 ^ 0xffffffff | 0x7a2586af;
        uVar8 = (uVar7 ^ 0xffffffff) & 0xe4bbfdc6 | uVar7 & 0x1b440239;
        uVar4 = uVar8 ^ 0x1b440239;
        uVar3 = uVar4 & (uVar8 ^ 0x9e9e7b69);
        uVar8 = ((uVar8 ^ 0xe4bbfdc6) & 0x586e81e | uVar4 & 0xfa7917e1) ^ local_180;
        uVar4 = uVar8 | uVar4 & 1;
        uVar3 = ((uVar3 ^ 0xffffffff) & 0x5f300455 | uVar3 & 0xa0cffbaa) ^
                (uVar9 & 0x5f300455 | uVar7 & 0x80ca7900) |
                (uVar9 | uVar3 ^ 0xffffffff) ^ 0xffffffff;
        uVar3 = (uVar3 ^ 0xffffffff) & 0x85da7951 | uVar3 & 0x7a2586ae;
        uVar3 = ((uVar3 ^ 0xffffffff) & 0x7d6c91a6 | uVar3 & 0x82936e59) ^
                (uVar8 & 0x7d6c91a6 | (uVar4 ^ 0xffffffff) & 0x82936e59) |
                (~uVar3 | uVar4) ^ 0xffffffff;
        uVar3 = uVar3 & 0x7349ef50 | ~uVar3 & 0x8cb610af;
        bVar45 = ((uVar3 ^ 0x8cb610af) & 0x9a0b29a1 | (uVar3 ^ 0x7349ef50) & 0x65f4d65e) !=
                 0x9a0b29a1;
        bVar2 = y < 10 != bVar45;
        bVar36 = !bVar2;
        bVar11 = y >= 10;
        bVar43 = bVar36 || bVar11 && bVar45;
        bVar41 = bVar43 == bVar2;
        iVar48 = 0x40b38441;
        if ((bVar36 && bVar43 || bVar2 && (!bVar36 && (!bVar11 || !bVar45))) ==
            ((!bVar36 && (!bVar11 || !bVar45) || !bVar2) && bVar41) &&
            (((bVar36 || bVar11 && bVar45) && bVar2 || !bVar41) ||
            (!bVar36 || !bVar36 && (!bVar11 || !bVar45)) && (!bVar2 || (bVar36 || bVar11 && bVar45))
            )) {
          iVar48 = -0x3fae97ec;
        }
      }
      else if (iVar49 == 0x19b13d12) {
        uVar3 = -((-0x580e017 - (x + -0x580e018)) * x);
        uVar8 = (uVar3 ^ 0xffffffff) & 0xd658a03e | uVar3 & 0x29a75fc1;
        uVar4 = ((uVar3 ^ 0xffffffff) & 0x55fb70a6 | uVar3 & 0xaa048f58) ^ 0xaa048f58;
        uVar3 = (uVar3 ^ 0xfffffffe) & uVar3;
        uVar3 = uVar4 & uVar3 | uVar4 ^ uVar3;
        uVar4 = (uVar8 ^ 0x29a75fc1) & (uVar3 ^ 0xffffffff) | uVar3 & (uVar8 ^ 0xd658a03e);
        bVar36 = y < 10;
        bVar41 = ((uVar3 ^ uVar4 ^ 0xffffffff) & uVar4) == 0;
        bVar11 = bVar36 != !bVar41;
        bVar45 = bVar36 != bVar41;
        bVar43 = !bVar45;
        bVar2 = !bVar11 || 9 < y;
        bVar41 = bVar2 && (bVar11 && bVar36);
        bVar41 = (bVar2 && bVar41 || bVar2 != bVar41) !=
                 (bVar43 && (bVar43 && bVar45) || bVar43 != (bVar43 && bVar45));
        iVar48 = 0x17f58b8a;
        if ((!bVar41 || (bVar2 != bVar43 || (!bVar11 || !bVar36) && !bVar45)) &&
            bVar41 == (bVar2 == bVar43 && (bVar11 && bVar36 || bVar45))) {
          iVar48 = 0x45e147a5;
        }
      }
    }
    else {
      iVar48 = 0x17f58b8a;
      if (iVar49 != 0x1edbc06b) {
        if (iVar49 == 0x1feb9c19) {
          uVar8 = (0x4b89d9d5 - (0x79f4779 - (x + -0x43ea925d))) * x;
          uVar4 = (uVar8 ^ 0xfffffffe) & uVar8;
          uVar3 = (((uVar8 ^ 0xffffffff) & 0x3b95c48 | uVar8 & 0xfc46a3b7) ^ 0xfc46a3b7) &
                  0xfffffffe;
          uVar8 = (uVar8 ^ 0xffffffff) & 0xfee5c505 | uVar8 & 0x11a3afa;
          uVar3 = uVar3 & uVar4 | uVar3 ^ uVar4;
          uVar3 = (uVar8 ^ 0x11a3afa) & (uVar3 ^ 0xffffffff) | uVar3 ^ uVar8 ^ 0xfee5c505;
          bVar36 = 9 < y;
          bVar40 = ((uVar3 ^ 0xffffffff) & 0xed0c4490 | uVar3 & 0x12f3bb6f) == 0x12f3bb6f;
          bVar41 = 9 < y;
          bVar37 = !bVar41;
          bVar44 = !bVar40;
          bVar45 = (bVar40 && bVar36) != (y < 10 && !bVar40);
          bVar2 = (!bVar40 && !bVar37 || !bVar36 && !bVar44) && !bVar41;
          bVar11 = !bVar45;
          bVar43 = bVar2 != bVar11 && bVar2;
          iVar48 = 0x19b13d12;
          if (!(bool)(bVar43 != (bVar45 && ((bVar40 || bVar37) && (bVar36 || bVar44) || bVar41) ||
                                bVar2 && bVar11) |
                     ((~bVar43 |
                      ((!bVar45 || (!bVar40 && !bVar37 || !bVar36 && !bVar44) && !bVar41) &&
                      (((bVar40 || bVar37) && (bVar36 || bVar44) || bVar41) || !bVar11))) ^ 1U) & 1)
             ) {
            iVar48 = -0x6f59f045;
          }
        }
        else {
          iVar48 = iVar49;
          if (iVar49 == 0x2fa4b8f9) {
            iVar48 = 0x1feb9c19;
          }
        }
      }
    }
  } while( true );
}

