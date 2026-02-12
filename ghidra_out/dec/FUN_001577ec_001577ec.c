
uint FUN_001577ec(long param_1,int param_2,undefined8 *param_3,uint param_4,int param_5,int param_6,
                 undefined8 param_7)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  uint uVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint local_110 [4];
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  uint local_f4;
  undefined4 local_f0;
  uint local_e8 [5];
  uint local_d4;
  undefined4 local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined1 auStack_c0 [64];
  uint local_80 [32];
  
  lVar8 = DAT_00169f90;
  if (((param_1 != 0) && (0x3f < param_2)) &&
     ((**(code **)(DAT_00169f90 + 0xb0))(param_3,param_1,(long)param_2), 0x3f < param_4)) {
    local_100 = *(undefined4 *)((long)param_3 + 0xc);
    local_fc = *(undefined4 *)((long)param_3 + 4);
    local_f8 = *(undefined4 *)(param_3 + 6);
    local_f0 = *(undefined4 *)(param_3 + 1);
    puVar2 = param_3 + 8;
    local_f4 = param_4;
    uVar6 = FUN_001572e0(&local_100,0x14);
    (**(code **)(lVar8 + 0xa8))(auStack_c0,0xd7,0x40);
    FUN_00157760(param_7,auStack_c0);
    if (param_4 - 0x40 < 0x80) {
      FUN_00157710(puVar2,param_4 - 0x40,uVar6);
      uVar23 = param_3[1];
      uVar22 = *param_3;
      param_3[1] = CONCAT17((byte)((ulong)uVar23 >> 0x38) ^ SUB81(auStack_c0._8_8_,7),
                            CONCAT16((byte)((ulong)uVar23 >> 0x30) ^ SUB81(auStack_c0._8_8_,6),
                                     CONCAT15((byte)((ulong)uVar23 >> 0x28) ^
                                              SUB81(auStack_c0._8_8_,5),
                                              CONCAT14((byte)((ulong)uVar23 >> 0x20) ^
                                                       SUB81(auStack_c0._8_8_,4),
                                                       CONCAT13((byte)((ulong)uVar23 >> 0x18) ^
                                                                SUB81(auStack_c0._8_8_,3),
                                                                CONCAT12((byte)((ulong)uVar23 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._8_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar23 >> 8) ^ SUB81(auStack_c0._8_8_,1),
                                                  (byte)uVar23 ^ (byte)auStack_c0._8_8_)))))));
      *param_3 = CONCAT17((byte)((ulong)uVar22 >> 0x38) ^ SUB81(auStack_c0._0_8_,7),
                          CONCAT16((byte)((ulong)uVar22 >> 0x30) ^ SUB81(auStack_c0._0_8_,6),
                                   CONCAT15((byte)((ulong)uVar22 >> 0x28) ^
                                            SUB81(auStack_c0._0_8_,5),
                                            CONCAT14((byte)((ulong)uVar22 >> 0x20) ^
                                                     SUB81(auStack_c0._0_8_,4),
                                                     CONCAT13((byte)((ulong)uVar22 >> 0x18) ^
                                                              SUB81(auStack_c0._0_8_,3),
                                                              CONCAT12((byte)((ulong)uVar22 >> 0x10)
                                                                       ^ SUB81(auStack_c0._0_8_,2),
                                                                       CONCAT11((byte)((ulong)uVar22
                                                                                      >> 8) ^
                                                                                SUB81(auStack_c0.
                                                                                      _0_8_,1),
                                                                                (byte)uVar22 ^
                                                                                (byte)auStack_c0.
                                                                                      _0_8_)))))));
      uVar23 = param_3[3];
      uVar22 = param_3[2];
      param_3[3] = CONCAT17((byte)((ulong)uVar23 >> 0x38) ^ SUB81(auStack_c0._24_8_,7),
                            CONCAT16((byte)((ulong)uVar23 >> 0x30) ^ SUB81(auStack_c0._24_8_,6),
                                     CONCAT15((byte)((ulong)uVar23 >> 0x28) ^
                                              SUB81(auStack_c0._24_8_,5),
                                              CONCAT14((byte)((ulong)uVar23 >> 0x20) ^
                                                       SUB81(auStack_c0._24_8_,4),
                                                       CONCAT13((byte)((ulong)uVar23 >> 0x18) ^
                                                                SUB81(auStack_c0._24_8_,3),
                                                                CONCAT12((byte)((ulong)uVar23 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._24_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar23 >> 8) ^ SUB81(auStack_c0._24_8_,1),
                                                  (byte)uVar23 ^ (byte)auStack_c0._24_8_)))))));
      param_3[2] = CONCAT17((byte)((ulong)uVar22 >> 0x38) ^ SUB81(auStack_c0._16_8_,7),
                            CONCAT16((byte)((ulong)uVar22 >> 0x30) ^ SUB81(auStack_c0._16_8_,6),
                                     CONCAT15((byte)((ulong)uVar22 >> 0x28) ^
                                              SUB81(auStack_c0._16_8_,5),
                                              CONCAT14((byte)((ulong)uVar22 >> 0x20) ^
                                                       SUB81(auStack_c0._16_8_,4),
                                                       CONCAT13((byte)((ulong)uVar22 >> 0x18) ^
                                                                SUB81(auStack_c0._16_8_,3),
                                                                CONCAT12((byte)((ulong)uVar22 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._16_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar22 >> 8) ^ SUB81(auStack_c0._16_8_,1),
                                                  (byte)uVar22 ^ (byte)auStack_c0._16_8_)))))));
      uVar23 = param_3[5];
      uVar22 = param_3[4];
      param_3[5] = CONCAT17((byte)((ulong)uVar23 >> 0x38) ^ SUB81(auStack_c0._40_8_,7),
                            CONCAT16((byte)((ulong)uVar23 >> 0x30) ^ SUB81(auStack_c0._40_8_,6),
                                     CONCAT15((byte)((ulong)uVar23 >> 0x28) ^
                                              SUB81(auStack_c0._40_8_,5),
                                              CONCAT14((byte)((ulong)uVar23 >> 0x20) ^
                                                       SUB81(auStack_c0._40_8_,4),
                                                       CONCAT13((byte)((ulong)uVar23 >> 0x18) ^
                                                                SUB81(auStack_c0._40_8_,3),
                                                                CONCAT12((byte)((ulong)uVar23 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._40_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar23 >> 8) ^ SUB81(auStack_c0._40_8_,1),
                                                  (byte)uVar23 ^ (byte)auStack_c0._40_8_)))))));
      param_3[4] = CONCAT17((byte)((ulong)uVar22 >> 0x38) ^ SUB81(auStack_c0._32_8_,7),
                            CONCAT16((byte)((ulong)uVar22 >> 0x30) ^ SUB81(auStack_c0._32_8_,6),
                                     CONCAT15((byte)((ulong)uVar22 >> 0x28) ^
                                              SUB81(auStack_c0._32_8_,5),
                                              CONCAT14((byte)((ulong)uVar22 >> 0x20) ^
                                                       SUB81(auStack_c0._32_8_,4),
                                                       CONCAT13((byte)((ulong)uVar22 >> 0x18) ^
                                                                SUB81(auStack_c0._32_8_,3),
                                                                CONCAT12((byte)((ulong)uVar22 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._32_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar22 >> 8) ^ SUB81(auStack_c0._32_8_,1),
                                                  (byte)uVar22 ^ (byte)auStack_c0._32_8_)))))));
      uVar23 = param_3[7];
      uVar22 = param_3[6];
      param_3[7] = CONCAT17((byte)((ulong)uVar23 >> 0x38) ^ SUB81(auStack_c0._56_8_,7),
                            CONCAT16((byte)((ulong)uVar23 >> 0x30) ^ SUB81(auStack_c0._56_8_,6),
                                     CONCAT15((byte)((ulong)uVar23 >> 0x28) ^
                                              SUB81(auStack_c0._56_8_,5),
                                              CONCAT14((byte)((ulong)uVar23 >> 0x20) ^
                                                       SUB81(auStack_c0._56_8_,4),
                                                       CONCAT13((byte)((ulong)uVar23 >> 0x18) ^
                                                                SUB81(auStack_c0._56_8_,3),
                                                                CONCAT12((byte)((ulong)uVar23 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._56_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar23 >> 8) ^ SUB81(auStack_c0._56_8_,1),
                                                  (byte)uVar23 ^ (byte)auStack_c0._56_8_)))))));
      param_3[6] = CONCAT17((byte)((ulong)uVar22 >> 0x38) ^ SUB81(auStack_c0._48_8_,7),
                            CONCAT16((byte)((ulong)uVar22 >> 0x30) ^ SUB81(auStack_c0._48_8_,6),
                                     CONCAT15((byte)((ulong)uVar22 >> 0x28) ^
                                              SUB81(auStack_c0._48_8_,5),
                                              CONCAT14((byte)((ulong)uVar22 >> 0x20) ^
                                                       SUB81(auStack_c0._48_8_,4),
                                                       CONCAT13((byte)((ulong)uVar22 >> 0x18) ^
                                                                SUB81(auStack_c0._48_8_,3),
                                                                CONCAT12((byte)((ulong)uVar22 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._48_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar22 >> 8) ^ SUB81(auStack_c0._48_8_,1),
                                                  (byte)uVar22 ^ (byte)auStack_c0._48_8_)))))));
    }
    else {
      (**(code **)(lVar8 + 0xb0))(local_80,puVar2,0x80);
      FUN_00157710(puVar2,0x80,uVar6);
      uVar23 = param_3[1];
      uVar22 = *param_3;
      iVar10 = (uVar6 ^ param_4) + 0x2015;
      param_3[1] = CONCAT17((byte)((ulong)uVar23 >> 0x38) ^ SUB81(auStack_c0._8_8_,7),
                            CONCAT16((byte)((ulong)uVar23 >> 0x30) ^ SUB81(auStack_c0._8_8_,6),
                                     CONCAT15((byte)((ulong)uVar23 >> 0x28) ^
                                              SUB81(auStack_c0._8_8_,5),
                                              CONCAT14((byte)((ulong)uVar23 >> 0x20) ^
                                                       SUB81(auStack_c0._8_8_,4),
                                                       CONCAT13((byte)((ulong)uVar23 >> 0x18) ^
                                                                SUB81(auStack_c0._8_8_,3),
                                                                CONCAT12((byte)((ulong)uVar23 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._8_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar23 >> 8) ^ SUB81(auStack_c0._8_8_,1),
                                                  (byte)uVar23 ^ (byte)auStack_c0._8_8_)))))));
      *param_3 = CONCAT17((byte)((ulong)uVar22 >> 0x38) ^ SUB81(auStack_c0._0_8_,7),
                          CONCAT16((byte)((ulong)uVar22 >> 0x30) ^ SUB81(auStack_c0._0_8_,6),
                                   CONCAT15((byte)((ulong)uVar22 >> 0x28) ^
                                            SUB81(auStack_c0._0_8_,5),
                                            CONCAT14((byte)((ulong)uVar22 >> 0x20) ^
                                                     SUB81(auStack_c0._0_8_,4),
                                                     CONCAT13((byte)((ulong)uVar22 >> 0x18) ^
                                                              SUB81(auStack_c0._0_8_,3),
                                                              CONCAT12((byte)((ulong)uVar22 >> 0x10)
                                                                       ^ SUB81(auStack_c0._0_8_,2),
                                                                       CONCAT11((byte)((ulong)uVar22
                                                                                      >> 8) ^
                                                                                SUB81(auStack_c0.
                                                                                      _0_8_,1),
                                                                                (byte)uVar22 ^
                                                                                (byte)auStack_c0.
                                                                                      _0_8_)))))));
      uVar14 = (uVar6 ^ *(uint *)((long)param_3 + 0x34)) + 0x2019;
      uVar1 = (uVar6 ^ *(uint *)((long)param_3 + 0x3c)) + 0x1966;
      uVar23 = param_3[3];
      uVar22 = param_3[2];
      iVar9 = (uVar6 ^ *(uint *)(param_3 + 7)) + 0x1986;
      param_3[3] = CONCAT17((byte)((ulong)uVar23 >> 0x38) ^ SUB81(auStack_c0._24_8_,7),
                            CONCAT16((byte)((ulong)uVar23 >> 0x30) ^ SUB81(auStack_c0._24_8_,6),
                                     CONCAT15((byte)((ulong)uVar23 >> 0x28) ^
                                              SUB81(auStack_c0._24_8_,5),
                                              CONCAT14((byte)((ulong)uVar23 >> 0x20) ^
                                                       SUB81(auStack_c0._24_8_,4),
                                                       CONCAT13((byte)((ulong)uVar23 >> 0x18) ^
                                                                SUB81(auStack_c0._24_8_,3),
                                                                CONCAT12((byte)((ulong)uVar23 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._24_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar23 >> 8) ^ SUB81(auStack_c0._24_8_,1),
                                                  (byte)uVar23 ^ (byte)auStack_c0._24_8_)))))));
      param_3[2] = CONCAT17((byte)((ulong)uVar22 >> 0x38) ^ SUB81(auStack_c0._16_8_,7),
                            CONCAT16((byte)((ulong)uVar22 >> 0x30) ^ SUB81(auStack_c0._16_8_,6),
                                     CONCAT15((byte)((ulong)uVar22 >> 0x28) ^
                                              SUB81(auStack_c0._16_8_,5),
                                              CONCAT14((byte)((ulong)uVar22 >> 0x20) ^
                                                       SUB81(auStack_c0._16_8_,4),
                                                       CONCAT13((byte)((ulong)uVar22 >> 0x18) ^
                                                                SUB81(auStack_c0._16_8_,3),
                                                                CONCAT12((byte)((ulong)uVar22 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._16_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar22 >> 8) ^ SUB81(auStack_c0._16_8_,1),
                                                  (byte)uVar22 ^ (byte)auStack_c0._16_8_)))))));
      uVar23 = param_3[5];
      uVar22 = param_3[4];
      param_3[5] = CONCAT17((byte)((ulong)uVar23 >> 0x38) ^ SUB81(auStack_c0._40_8_,7),
                            CONCAT16((byte)((ulong)uVar23 >> 0x30) ^ SUB81(auStack_c0._40_8_,6),
                                     CONCAT15((byte)((ulong)uVar23 >> 0x28) ^
                                              SUB81(auStack_c0._40_8_,5),
                                              CONCAT14((byte)((ulong)uVar23 >> 0x20) ^
                                                       SUB81(auStack_c0._40_8_,4),
                                                       CONCAT13((byte)((ulong)uVar23 >> 0x18) ^
                                                                SUB81(auStack_c0._40_8_,3),
                                                                CONCAT12((byte)((ulong)uVar23 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._40_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar23 >> 8) ^ SUB81(auStack_c0._40_8_,1),
                                                  (byte)uVar23 ^ (byte)auStack_c0._40_8_)))))));
      param_3[4] = CONCAT17((byte)((ulong)uVar22 >> 0x38) ^ SUB81(auStack_c0._32_8_,7),
                            CONCAT16((byte)((ulong)uVar22 >> 0x30) ^ SUB81(auStack_c0._32_8_,6),
                                     CONCAT15((byte)((ulong)uVar22 >> 0x28) ^
                                              SUB81(auStack_c0._32_8_,5),
                                              CONCAT14((byte)((ulong)uVar22 >> 0x20) ^
                                                       SUB81(auStack_c0._32_8_,4),
                                                       CONCAT13((byte)((ulong)uVar22 >> 0x18) ^
                                                                SUB81(auStack_c0._32_8_,3),
                                                                CONCAT12((byte)((ulong)uVar22 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._32_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar22 >> 8) ^ SUB81(auStack_c0._32_8_,1),
                                                  (byte)uVar22 ^ (byte)auStack_c0._32_8_)))))));
      uVar23 = param_3[7];
      uVar22 = param_3[6];
      param_3[7] = CONCAT17((byte)((ulong)uVar23 >> 0x38) ^ SUB81(auStack_c0._56_8_,7),
                            CONCAT16((byte)((ulong)uVar23 >> 0x30) ^ SUB81(auStack_c0._56_8_,6),
                                     CONCAT15((byte)((ulong)uVar23 >> 0x28) ^
                                              SUB81(auStack_c0._56_8_,5),
                                              CONCAT14((byte)((ulong)uVar23 >> 0x20) ^
                                                       SUB81(auStack_c0._56_8_,4),
                                                       CONCAT13((byte)((ulong)uVar23 >> 0x18) ^
                                                                SUB81(auStack_c0._56_8_,3),
                                                                CONCAT12((byte)((ulong)uVar23 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._56_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar23 >> 8) ^ SUB81(auStack_c0._56_8_,1),
                                                  (byte)uVar23 ^ (byte)auStack_c0._56_8_)))))));
      param_3[6] = CONCAT17((byte)((ulong)uVar22 >> 0x38) ^ SUB81(auStack_c0._48_8_,7),
                            CONCAT16((byte)((ulong)uVar22 >> 0x30) ^ SUB81(auStack_c0._48_8_,6),
                                     CONCAT15((byte)((ulong)uVar22 >> 0x28) ^
                                              SUB81(auStack_c0._48_8_,5),
                                              CONCAT14((byte)((ulong)uVar22 >> 0x20) ^
                                                       SUB81(auStack_c0._48_8_,4),
                                                       CONCAT13((byte)((ulong)uVar22 >> 0x18) ^
                                                                SUB81(auStack_c0._48_8_,3),
                                                                CONCAT12((byte)((ulong)uVar22 >>
                                                                               0x10) ^
                                                                         SUB81(auStack_c0._48_8_,2),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar22 >> 8) ^ SUB81(auStack_c0._48_8_,1),
                                                  (byte)uVar22 ^ (byte)auStack_c0._48_8_)))))));
      local_110[0] = uVar14;
      local_110[1] = uVar1;
      local_110[2] = iVar10;
      local_110[3] = iVar9;
      FUN_00157710(local_80,0x80,iVar10);
      local_e8[1] = iVar9;
      uVar6 = param_4 - 0xc0 >> 7;
      local_d4 = uVar1;
      local_e8[0] = 0x5465;
      local_e8[2] = 0x4445;
      local_e8[3] = 0x567;
      local_cc = iVar10;
      local_d0 = 0x135;
      local_e8[4] = uVar14;
      local_c8 = 0x6874;
      if (uVar6 != 0) {
        iVar3 = (int)uVar6 >> 2;
        puVar12 = param_3 + 0x18;
        puVar21 = param_3 + 0x1a;
        puVar20 = param_3 + 0x1c;
        puVar19 = param_3 + 0x1e;
        puVar18 = param_3 + 0x20;
        puVar17 = param_3 + 0x22;
        puVar16 = param_3 + 0x24;
        puVar15 = param_3 + 0x26;
        iVar10 = 0x120;
        iVar9 = 0;
        do {
          if (((iVar10 < param_5) || (param_5 < 0x80)) || ((param_6 <= iVar10 && (param_6 != -1))))
          {
            uVar14 = local_e8[iVar9 % 9] & 3;
            if (uVar14 == 2) {
              lVar8 = 0;
              uVar14 = uVar1;
              while( true ) {
                uVar7 = (uint)lVar8;
                *(uint *)((long)puVar12 + lVar8 * 4) =
                     local_80[lVar8] ^ *(uint *)((long)puVar12 + lVar8 * 4) ^ uVar7 ^ uVar14;
                lVar8 = lVar8 + 1;
                if (lVar8 == 0x20) break;
                uVar14 = local_110[local_e8[(int)(uVar7 + 1) % 9] & 3];
              }
            }
            else if (uVar14 == 3) {
              if (iVar9 < iVar3 * 3) {
                lVar8 = 0;
                do {
                  uVar14 = local_80[lVar8];
                  *(uint *)((long)puVar12 + lVar8 * 4) =
                       uVar14 ^ *(uint *)((long)puVar12 + lVar8 * 4) ^ (uint)lVar8 ^
                       local_110[uVar14 & 3];
                  lVar8 = lVar8 + 1;
                } while (lVar8 != 0x20);
              }
              else {
                puVar12[1] = puVar12[1] ^ 0xc3000000c3;
                *puVar12 = *puVar12 ^ 0xc3000000c3;
                puVar21[1] = puVar21[1] ^ 0xc3000000c3;
                *puVar21 = *puVar21 ^ 0xc3000000c3;
                puVar20[1] = puVar20[1] ^ 0xc3000000c3;
                *puVar20 = *puVar20 ^ 0xc3000000c3;
                puVar19[1] = puVar19[1] ^ 0xc3000000c3;
                *puVar19 = *puVar19 ^ 0xc3000000c3;
                puVar18[1] = puVar18[1] ^ 0xc3000000c3;
                *puVar18 = *puVar18 ^ 0xc3000000c3;
                puVar17[1] = puVar17[1] ^ 0xc3000000c3;
                *puVar17 = *puVar17 ^ 0xc3000000c3;
                puVar16[1] = puVar16[1] ^ 0xc3000000c3;
                *puVar16 = *puVar16 ^ 0xc3000000c3;
                puVar15[1] = puVar15[1] ^ 0xc3000000c3;
                *puVar15 = *puVar15 ^ 0xc3000000c3;
              }
            }
            else if (uVar14 == 1) {
              if ((iVar9 < iVar3) || (iVar3 * 2 < iVar9)) {
                lVar8 = 0;
                uVar7 = 0x20;
                uVar14 = 0x5465;
                while( true ) {
                  iVar5 = 0x21 - uVar7;
                  uVar4 = *(uint *)((long)local_80 + lVar8) ^ *(uint *)((long)puVar12 + lVar8) ^
                          uVar7;
                  uVar7 = uVar7 - 1;
                  *(uint *)((long)puVar12 + lVar8) = uVar4 ^ uVar14;
                  lVar8 = lVar8 + 4;
                  if (uVar7 == 0) break;
                  uVar14 = local_e8[iVar5 % 9];
                }
              }
              else {
                puVar12[1] = puVar12[1] ^ 0xa1000000a1;
                *puVar12 = *puVar12 ^ 0xa1000000a1;
                puVar21[1] = puVar21[1] ^ 0xa1000000a1;
                *puVar21 = *puVar21 ^ 0xa1000000a1;
                puVar20[1] = puVar20[1] ^ 0xa1000000a1;
                *puVar20 = *puVar20 ^ 0xa1000000a1;
                puVar19[1] = puVar19[1] ^ 0xa1000000a1;
                *puVar19 = *puVar19 ^ 0xa1000000a1;
                puVar18[1] = puVar18[1] ^ 0xa1000000a1;
                *puVar18 = *puVar18 ^ 0xa1000000a1;
                puVar17[1] = puVar17[1] ^ 0xa1000000a1;
                *puVar17 = *puVar17 ^ 0xa1000000a1;
                puVar16[1] = puVar16[1] ^ 0xa1000000a1;
                *puVar16 = *puVar16 ^ 0xa1000000a1;
                puVar15[1] = puVar15[1] ^ 0xa1000000a1;
                *puVar15 = *puVar15 ^ 0xa1000000a1;
              }
            }
            else if ((iVar9 < iVar3 * 2) || (iVar3 * 3 < iVar9)) {
              lVar8 = 0;
              do {
                uVar14 = *(uint *)((long)local_80 + lVar8);
                *(uint *)((long)puVar12 + lVar8) =
                     uVar14 ^ *(uint *)((long)puVar12 + lVar8) ^ local_110[uVar14 & 3];
                lVar8 = lVar8 + 4;
              } while (lVar8 != 0x80);
            }
            else {
              puVar12[1] = puVar12[1] ^ 0xb2000000b2;
              *puVar12 = *puVar12 ^ 0xb2000000b2;
              puVar21[1] = puVar21[1] ^ 0xb2000000b2;
              *puVar21 = *puVar21 ^ 0xb2000000b2;
              puVar20[1] = puVar20[1] ^ 0xb2000000b2;
              *puVar20 = *puVar20 ^ 0xb2000000b2;
              puVar19[1] = puVar19[1] ^ 0xb2000000b2;
              *puVar19 = *puVar19 ^ 0xb2000000b2;
              puVar18[1] = puVar18[1] ^ 0xb2000000b2;
              *puVar18 = *puVar18 ^ 0xb2000000b2;
              puVar17[1] = puVar17[1] ^ 0xb2000000b2;
              *puVar17 = *puVar17 ^ 0xb2000000b2;
              puVar16[1] = puVar16[1] ^ 0xb2000000b2;
              *puVar16 = *puVar16 ^ 0xb2000000b2;
              puVar15[1] = puVar15[1] ^ 0xb2000000b2;
              *puVar15 = *puVar15 ^ 0xb2000000b2;
            }
          }
          iVar10 = iVar10 + 0x80;
          iVar9 = iVar9 + 1;
          puVar12 = puVar12 + 0x10;
          puVar21 = puVar21 + 0x10;
          puVar20 = puVar20 + 0x10;
          puVar19 = puVar19 + 0x10;
          puVar18 = puVar18 + 0x10;
          puVar17 = puVar17 + 0x10;
          puVar16 = puVar16 + 0x10;
          puVar15 = puVar15 + 0x10;
        } while (iVar10 != uVar6 * 0x80 + 0x120);
      }
      uVar6 = param_4 - 0xc0 & 0x7f;
      if (uVar6 != 0) {
        uVar13 = (ulong)(param_4 - uVar6);
        lVar8 = 0;
        uVar11 = uVar13;
        do {
          iVar10 = (int)uVar11;
          if (((iVar10 < param_5) || (param_5 < 0x80)) || ((param_6 <= iVar10 && (param_6 != -1))))
          {
            *(byte *)((long)param_3 + lVar8 + uVar13) =
                 (char)local_e8[local_110[(int)((uint)lVar8 & 3)] % 9] +
                 (char)(local_e8[local_110[(int)((uint)lVar8 & 3)] % 9] / 0xff) ^
                 *(byte *)((long)local_80 + lVar8) ^ *(byte *)((long)param_3 + lVar8 + uVar13) ^
                 (byte)lVar8;
          }
          lVar8 = lVar8 + 1;
          uVar11 = (ulong)(iVar10 + 1);
        } while ((int)lVar8 < (int)uVar6);
      }
    }
    return param_4;
  }
  return 0;
}

