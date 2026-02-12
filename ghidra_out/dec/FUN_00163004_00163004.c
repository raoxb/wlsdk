
int FUN_00163004(long param_1,long param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  uVar9 = *(ulong *)(param_1 + 0x50);
  uVar6 = *(ulong *)(param_1 + 0x58);
  lVar11 = *(long *)(param_2 + 0x18);
  if (uVar6 < uVar9) {
    uVar6 = *(ulong *)(param_1 + 0x48);
  }
  uVar2 = *(uint *)(param_2 + 0x20);
  uVar5 = (int)uVar6 - (int)uVar9;
  if (uVar2 < uVar5) {
    uVar5 = uVar2;
  }
  if ((uVar5 != 0) && (param_3 == -5)) {
    param_3 = 0;
  }
  uVar6 = (ulong)uVar5;
  pcVar7 = *(code **)(param_1 + 0x60);
  *(uint *)(param_2 + 0x20) = uVar2 - uVar5;
  *(ulong *)(param_2 + 0x28) = *(long *)(param_2 + 0x28) + uVar6;
  if (pcVar7 != (code *)0x0) {
    uVar3 = (*pcVar7)(*(undefined8 *)(param_1 + 0x68),uVar9);
    *(undefined8 *)(param_1 + 0x68) = uVar3;
    *(undefined8 *)(param_2 + 0x60) = uVar3;
  }
  lVar1 = lVar11 + uVar6;
  lVar8 = uVar9 + uVar6;
  (**(code **)(DAT_00169f90 + 0xb0))(lVar11,uVar9,uVar6);
  lVar11 = lVar1;
  if (*(long *)(param_1 + 0x48) == lVar8) {
    lVar10 = *(long *)(param_1 + 0x40);
    uVar5 = *(uint *)(param_2 + 0x20);
    if (*(long *)(param_1 + 0x48) == *(long *)(param_1 + 0x58)) {
      uVar6 = 0;
      *(long *)(param_1 + 0x58) = lVar10;
    }
    else {
      uVar4 = (int)*(long *)(param_1 + 0x58) - (int)lVar10;
      uVar2 = uVar5;
      if (uVar4 < uVar5) {
        uVar2 = uVar4;
      }
      uVar6 = (ulong)uVar2;
      if ((uVar2 != 0) && (param_3 == -5)) {
        param_3 = 0;
      }
    }
    pcVar7 = *(code **)(param_1 + 0x60);
    *(uint *)(param_2 + 0x20) = uVar5 - (int)uVar6;
    *(ulong *)(param_2 + 0x28) = *(long *)(param_2 + 0x28) + uVar6;
    if (pcVar7 != (code *)0x0) {
      uVar3 = (*pcVar7)(*(undefined8 *)(param_1 + 0x68),lVar10);
      *(undefined8 *)(param_1 + 0x68) = uVar3;
      *(undefined8 *)(param_2 + 0x60) = uVar3;
    }
    lVar11 = lVar1 + uVar6;
    lVar8 = lVar10 + uVar6;
    (**(code **)(DAT_00169f90 + 0xb0))(lVar1,lVar10,uVar6);
  }
  *(long *)(param_2 + 0x18) = lVar11;
  *(long *)(param_1 + 0x50) = lVar8;
  return param_3;
}

