
undefined8 FUN_0015a594(long param_1,long *param_2,ulong param_3,char param_4)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long local_10;
  undefined8 local_8;
  
  if (param_2 != (long *)0x0) {
    if (param_4 == '\0') {
      lVar12 = *(long *)(param_1 + 0x20);
    }
    else {
      lVar12 = *(long *)(param_1 + 0x48);
    }
    if ((param_3 & 0xffffffff) != 0) {
      uVar9 = 0;
      do {
        uVar8 = param_2[1];
        local_10 = 0;
        lVar10 = *(long *)(param_1 + 0x10);
        lVar11 = *param_2;
        uVar7 = (uint)uVar8;
        if (uVar7 != 0) {
          bVar2 = (int)(uVar8 >> 0x20) != 0;
          if ((bVar2) && (uVar8 != 0x403)) {
            lVar13 = *(long *)(param_1 + 0x30);
            lVar6 = (uVar8 >> 0x20) * 0x18;
            uVar1 = *(uint *)(lVar12 + lVar6);
            local_8 = 0;
            cVar3 = FUN_0015a520(param_1,uVar8 >> 0x20,&local_8);
            if (cVar3 == '\0') {
              return 0;
            }
            lVar4 = *(long *)(param_1 + 0x168);
            if (*(long *)(param_1 + 0x168) == 0) {
              lVar4 = param_1;
            }
            cVar3 = FUN_0015bbdc(lVar4,local_8,lVar13 + (ulong)uVar1,&local_10,1);
            if (cVar3 == '\0') {
              if ((int)(uint)*(byte *)(lVar12 + lVar6 + 4) >> 4 != 2) {
                return 0xffffffff;
              }
              if (uVar7 < 0x404) {
                if ((uVar7 < 0x401) && (2 < uVar7 - 0x101)) {
                  return 0xffffffff;
                }
              }
              else if (uVar7 != 0x408) {
                return 0xffffffff;
              }
            }
          }
          if (uVar7 == 0x402) {
LAB_0015a6d0:
            *(long *)(lVar11 + lVar10) = param_2[2] + local_10;
          }
          else if (uVar7 < 0x403) {
            if (uVar7 == 0x104) {
              *(long *)(lVar11 + lVar10) =
                   *(long *)(lVar11 + lVar10) + (param_2[2] - *param_2) + local_10;
            }
            else {
              if (uVar7 == 0x401) goto LAB_0015a6d0;
              if (uVar7 != 0x101) {
                return 0xffffffff;
              }
              *(long *)(lVar11 + lVar10) = *(long *)(lVar11 + lVar10) + param_2[2] + local_10;
            }
          }
          else if (uVar7 < 0x408) {
            if (uVar7 < 0x406) {
              if (uVar7 != 0x403) {
                return 0xffffffff;
              }
              if (bVar2) {
                return 0xffffffff;
              }
              *(long *)(lVar11 + lVar10) = param_2[2] + *(long *)(param_1 + 0x10);
            }
          }
          else {
            if (uVar7 != 0x408) {
              return 0xffffffff;
            }
            uVar5 = FUN_0015b900(param_2[2] + *(long *)(param_1 + 0x10));
            *(undefined8 *)(lVar11 + lVar10) = uVar5;
          }
        }
        uVar9 = uVar9 + 1;
        param_2 = param_2 + 3;
      } while (uVar9 != (param_3 & 0xffffffff));
    }
  }
  return 0;
}

