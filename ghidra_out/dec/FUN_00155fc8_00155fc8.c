
ulong FUN_00155fc8(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long in_stack_00000038;
  byte in_stack_00000058;
  ulong in_stack_00000078;
  undefined8 local_8;
  
  lVar6 = (long)&local_8 + DAT_00169e60;
  local_8 = param_2;
  uVar2 = FUN_0015fa34(lVar6,lVar6);
  uVar2 = FUN_0015fa14(uVar2,lVar6);
  uVar3 = FUN_0015fa14(uVar2,0xd);
  uVar4 = FUN_0015fa24(uVar2,0x1f);
  uVar3 = FUN_0015fa34(uVar3,uVar4);
  uVar2 = FUN_0015fa14(uVar2,7);
  uVar1 = FUN_0015fa14(uVar3,uVar2);
  if ((uVar1 & 1) != 0) {
    return (ulong)(uVar1 + uVar1 * uVar1);
  }
  uVar5 = FUN_001572c0();
  if (param_1 == (undefined8 *)0x0) {
    return uVar5;
  }
  lVar6 = *DAT_00169e00 + *DAT_00169e68;
  uVar2 = FUN_0015fa34(lVar6,lVar6);
  uVar2 = FUN_0015fa24(uVar2,lVar6);
  uVar3 = FUN_0015fa34(uVar2,uVar2);
  uVar2 = FUN_0015fa14(uVar3,uVar2);
  uVar3 = FUN_0015fa24(uVar2,0x11);
  uVar4 = FUN_0015fa14(uVar2,0x29);
  uVar3 = FUN_0015fa34(uVar3,uVar4);
  uVar2 = FUN_0015fa24(uVar2,9);
  uVar5 = FUN_0015fa24(uVar3,uVar2);
  if ((uVar5 & 1) != 0) {
    return uVar5;
  }
  FUN_001572c0();
  lVar6 = thunk_EXT_FUN_00001350(0x27);
  uVar10 = -lVar6 & (ulong)param_1;
  lVar6 = thunk_EXT_FUN_00001350(0x27);
  lVar7 = thunk_EXT_FUN_00001350(0x27);
  lVar7 = (-lVar7 & (long)param_1 + lVar6 + in_stack_00000038 + -1) - uVar10;
  FUN_001572a8(uVar10,lVar7,*DAT_00169f10 | 3);
  lVar6 = lVar7 + *DAT_00169e00;
  uVar2 = FUN_0015fa34(lVar6,lVar6);
  uVar2 = FUN_0015fa24(uVar2,lVar6);
  uVar3 = FUN_0015fa34(uVar2,uVar2);
  uVar2 = FUN_0015fa14(uVar3,uVar2);
  uVar3 = FUN_0015fa24(uVar2,0x11);
  uVar4 = FUN_0015fa14(uVar2,0x29);
  uVar3 = FUN_0015fa34(uVar3,uVar4);
  uVar2 = FUN_0015fa24(uVar2,9);
  uVar5 = FUN_0015fa24(uVar3,uVar2);
  if ((uVar5 & 1) != 0) {
    return uVar5;
  }
  FUN_001572c0();
  lVar6 = (ulong)in_stack_00000058 + *DAT_00169e00;
  uVar2 = FUN_0015fa34(lVar6,lVar6);
  uVar2 = FUN_0015fa24(uVar2,lVar6);
  uVar3 = FUN_0015fa34(uVar2,uVar2);
  uVar2 = FUN_0015fa14(uVar3,uVar2);
  uVar3 = FUN_0015fa24(uVar2,0x11);
  uVar4 = FUN_0015fa14(uVar2,0x29);
  uVar3 = FUN_0015fa34(uVar3,uVar4);
  uVar2 = FUN_0015fa24(uVar2,9);
  uVar5 = FUN_0015fa24(uVar3,uVar2);
  if ((uVar5 & 1) != 0) {
    return uVar5;
  }
  FUN_001572c0();
  if (in_stack_00000078 != 0) {
    uVar5 = (in_stack_00000078 - 0x10 >> 4) + 1;
    lVar6 = uVar5 * 0x10;
    if (in_stack_00000078 - 1 < 0xf) {
      lVar6 = 0;
    }
    else {
      uVar8 = 0;
      puVar9 = param_1;
      do {
        uVar3 = puVar9[1];
        uVar2 = *puVar9;
        uVar8 = uVar8 + 1;
        puVar9[1] = CONCAT17((byte)((ulong)uVar3 >> 0x38) ^ in_stack_00000058,
                             CONCAT16((byte)((ulong)uVar3 >> 0x30) ^ in_stack_00000058,
                                      CONCAT15((byte)((ulong)uVar3 >> 0x28) ^ in_stack_00000058,
                                               CONCAT14((byte)((ulong)uVar3 >> 0x20) ^
                                                        in_stack_00000058,
                                                        CONCAT13((byte)((ulong)uVar3 >> 0x18) ^
                                                                 in_stack_00000058,
                                                                 CONCAT12((byte)((ulong)uVar3 >>
                                                                                0x10) ^
                                                                          in_stack_00000058,
                                                                          CONCAT11((byte)((ulong)
                                                  uVar3 >> 8) ^ in_stack_00000058,
                                                  (byte)uVar3 ^ in_stack_00000058)))))));
        *puVar9 = CONCAT17((byte)((ulong)uVar2 >> 0x38) ^ in_stack_00000058,
                           CONCAT16((byte)((ulong)uVar2 >> 0x30) ^ in_stack_00000058,
                                    CONCAT15((byte)((ulong)uVar2 >> 0x28) ^ in_stack_00000058,
                                             CONCAT14((byte)((ulong)uVar2 >> 0x20) ^
                                                      in_stack_00000058,
                                                      CONCAT13((byte)((ulong)uVar2 >> 0x18) ^
                                                               in_stack_00000058,
                                                               CONCAT12((byte)((ulong)uVar2 >> 0x10)
                                                                        ^ in_stack_00000058,
                                                                        CONCAT11((byte)((ulong)uVar2
                                                                                       >> 8) ^
                                                                                 in_stack_00000058,
                                                                                 (byte)uVar2 ^
                                                                                 in_stack_00000058))
                                                              )))));
        puVar9 = puVar9 + 2;
      } while (uVar8 < uVar5);
      if (lVar6 - in_stack_00000078 == 0) goto LAB_00156418;
    }
    uVar5 = lVar6 + 1;
    *(byte *)((long)param_1 + lVar6) = in_stack_00000058 ^ *(byte *)((long)param_1 + lVar6);
    if (uVar5 < in_stack_00000078) {
      uVar8 = lVar6 + 2;
      *(byte *)((long)param_1 + uVar5) = in_stack_00000058 ^ *(byte *)((long)param_1 + uVar5);
      if (uVar8 < in_stack_00000078) {
        uVar5 = lVar6 + 3;
        *(byte *)((long)param_1 + uVar8) = in_stack_00000058 ^ *(byte *)((long)param_1 + uVar8);
        if (uVar5 < in_stack_00000078) {
          uVar8 = lVar6 + 4;
          *(byte *)((long)param_1 + uVar5) = in_stack_00000058 ^ *(byte *)((long)param_1 + uVar5);
          if (uVar8 < in_stack_00000078) {
            uVar5 = lVar6 + 5;
            *(byte *)((long)param_1 + uVar8) = in_stack_00000058 ^ *(byte *)((long)param_1 + uVar8);
            if (uVar5 < in_stack_00000078) {
              uVar8 = lVar6 + 6;
              *(byte *)((long)param_1 + uVar5) =
                   in_stack_00000058 ^ *(byte *)((long)param_1 + uVar5);
              if (uVar8 < in_stack_00000078) {
                uVar5 = lVar6 + 7;
                *(byte *)((long)param_1 + uVar8) =
                     in_stack_00000058 ^ *(byte *)((long)param_1 + uVar8);
                if (uVar5 < in_stack_00000078) {
                  uVar8 = lVar6 + 8;
                  *(byte *)((long)param_1 + uVar5) =
                       in_stack_00000058 ^ *(byte *)((long)param_1 + uVar5);
                  if (uVar8 < in_stack_00000078) {
                    uVar5 = lVar6 + 9;
                    *(byte *)((long)param_1 + uVar8) =
                         in_stack_00000058 ^ *(byte *)((long)param_1 + uVar8);
                    if (uVar5 < in_stack_00000078) {
                      uVar8 = lVar6 + 10;
                      *(byte *)((long)param_1 + uVar5) =
                           in_stack_00000058 ^ *(byte *)((long)param_1 + uVar5);
                      if (uVar8 < in_stack_00000078) {
                        uVar5 = lVar6 + 0xb;
                        *(byte *)((long)param_1 + uVar8) =
                             in_stack_00000058 ^ *(byte *)((long)param_1 + uVar8);
                        if (uVar5 < in_stack_00000078) {
                          uVar8 = lVar6 + 0xc;
                          *(byte *)((long)param_1 + uVar5) =
                               in_stack_00000058 ^ *(byte *)((long)param_1 + uVar5);
                          if (uVar8 < in_stack_00000078) {
                            uVar5 = lVar6 + 0xd;
                            *(byte *)((long)param_1 + uVar8) =
                                 in_stack_00000058 ^ *(byte *)((long)param_1 + uVar8);
                            if (uVar5 < in_stack_00000078) {
                              uVar8 = lVar6 + 0xe;
                              *(byte *)((long)param_1 + uVar5) =
                                   in_stack_00000058 ^ *(byte *)((long)param_1 + uVar5);
                              if (uVar8 < in_stack_00000078) {
                                *(byte *)((long)param_1 + uVar8) =
                                     in_stack_00000058 ^ *(byte *)((long)param_1 + uVar8);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00156418:
  thunk_FUN_00163294(param_1,(long)param_1 + in_stack_00000078);
  lVar6 = (ulong)in_stack_00000058 + *DAT_00169e00;
  uVar2 = FUN_0015fa34(lVar6,lVar6);
  uVar2 = FUN_0015fa24(uVar2,lVar6);
  uVar3 = FUN_0015fa34(uVar2,uVar2);
  uVar2 = FUN_0015fa14(uVar3,uVar2);
  uVar3 = FUN_0015fa24(uVar2,0x11);
  uVar4 = FUN_0015fa14(uVar2,0x29);
  uVar3 = FUN_0015fa34(uVar3,uVar4);
  uVar2 = FUN_0015fa24(uVar2,9);
  uVar5 = FUN_0015fa24(uVar3,uVar2);
  if ((uVar5 & 1) == 0) {
    FUN_001572c0();
    uVar5 = FUN_001572a8(uVar10,lVar7,5);
    return uVar5;
  }
  return uVar5;
}

