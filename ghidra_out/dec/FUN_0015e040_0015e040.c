
long FUN_0015e040(undefined8 param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  int iVar10;
  char *pcVar11;
  char local_800 [1023];
  char acStack_401 [1025];
  
  iVar3 = (**(code **)(DAT_00169f90 + 0x40))("/proc/self/maps",0);
  if (iVar3 < 0) {
    lVar7 = 0;
  }
  else {
    iVar4 = 0;
    pcVar1 = acStack_401 + 1;
    while (lVar5 = (**(code **)(DAT_00169f90 + 0x48))(iVar3,local_800,0x400), 0 < lVar5) {
      pcVar11 = local_800;
      do {
        if (*pcVar11 == '\n') {
          pcVar1[iVar4] = '\0';
          if (iVar4 == 0) {
LAB_0015e11c:
            iVar10 = -1;
            lVar7 = FUN_0015dea4(pcVar1,0,0x10);
            FUN_0015dea4(pcVar1,0,0x10);
            pcVar6 = pcVar1;
LAB_0015e148:
            if (pcVar1[iVar10] != ' ') {
              do {
                iVar10 = iVar10 + 1;
                if (iVar10 == iVar4) goto LAB_0015e174;
              } while (pcVar1[iVar10] != ' ');
              pcVar6 = pcVar1 + (long)iVar10 + 1;
            }
            iVar10 = iVar10 + 4;
          }
          else {
            if (acStack_401[1] == '-') {
              lVar7 = 1;
              iVar10 = 0;
            }
            else {
              iVar10 = 0;
              pcVar6 = pcVar1;
              do {
                pcVar6 = pcVar6 + 1;
                iVar10 = iVar10 + 1;
                if (iVar10 == iVar4) goto LAB_0015e11c;
              } while (*pcVar6 != '-');
              lVar7 = (long)iVar10 + 1;
            }
            pcVar6 = pcVar1 + lVar7;
            lVar7 = FUN_0015dea4(pcVar1,0,0x10);
            FUN_0015dea4(pcVar6,0,0x10);
            if (iVar10 < iVar4) goto LAB_0015e148;
LAB_0015e174:
            iVar10 = 3;
            pcVar6 = pcVar1;
          }
          pcVar8 = pcVar6;
          if (iVar10 < iVar4) {
            lVar9 = (long)iVar10;
            cVar2 = pcVar1[lVar9];
            while (cVar2 != ' ') {
              iVar10 = iVar10 + 1;
              lVar9 = (long)iVar10;
              if (iVar10 == iVar4) goto LAB_0015e1b8;
              cVar2 = pcVar1[lVar9];
            }
            pcVar8 = pcVar1 + lVar9 + 1;
          }
LAB_0015e1b8:
          FUN_0015dea4(pcVar8,0,0x10);
          iVar4 = iVar4 + -1;
          lVar9 = (long)iVar4;
          cVar2 = pcVar1[lVar9];
          while (cVar2 != ' ') {
            iVar4 = iVar4 + -1;
            lVar9 = (long)iVar4;
            cVar2 = pcVar1[lVar9];
          }
          lVar9 = (**(code **)(DAT_00169f90 + 0x108))(pcVar1 + lVar9 + 1,param_1);
          if (lVar9 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = 0;
            if ((*pcVar6 == 'r') && (*(short *)(lVar7 + 0x12) == 0xb7)) goto LAB_0015e224;
          }
        }
        else {
          pcVar1[iVar4] = *pcVar11;
          iVar4 = iVar4 + 1;
        }
        pcVar11 = pcVar11 + 1;
      } while (pcVar11 != local_800 + lVar5);
    }
    lVar7 = 0;
LAB_0015e224:
    (**(code **)(DAT_00169f90 + 0x58))(iVar3);
  }
  return lVar7;
}

