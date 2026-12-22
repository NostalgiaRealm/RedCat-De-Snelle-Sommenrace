
/* ==== FUN_00433f10 @ 00433f10 ==== 
 * signature: undefined __fastcall FUN_00433f10(int param_1)
 * body: 00433f10-004341b8
 */

void __fastcall FUN_00433f10(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  iVar1 = param_1 + 4;
  piVar2 = (int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0x20);
  iVar10 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar10 == iVar5) {
    iVar11 = iVar8 - iVar4 >> 2;
  }
  else {
    iVar11 = ((iVar10 - iVar5 >> 2) + 0x3fffff) * 0x400 + (*(int *)(param_1 + 0xc) - iVar4 >> 2) +
             (iVar8 - *(int *)(param_1 + 0x18) >> 2);
  }
  if (iVar5 == *(int *)(param_1 + 0x14)) {
    local_34 = iVar4 - *(int *)(param_1 + 0x10) >> 2;
  }
  else {
    local_34 = ((iVar5 - *(int *)(param_1 + 0x14) >> 2) + 0x3fffff) * 0x400 +
               (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10) >> 2) + (iVar4 - *piVar2 >> 2);
  }
  piVar3 = (int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x24) == iVar10) {
    uVar9 = *(int *)(param_1 + 0x20) - iVar8 >> 2;
  }
  else {
    uVar9 = ((*(int *)(param_1 + 0x24) - iVar10 >> 2) + 0x3fffff) * 0x400 +
            (*(int *)(param_1 + 0x1c) - iVar8 >> 2) + (*(int *)(param_1 + 0x20) - *piVar3 >> 2);
  }
  if (local_34 < uVar9) {
    local_20 = *piVar3;
    local_1c = *(undefined4 *)(param_1 + 0x1c);
    local_18 = *(undefined4 **)(param_1 + 0x20);
    local_14 = *(undefined4 *)(param_1 + 0x24);
    local_30 = *piVar2;
    local_2c = *(undefined4 *)(param_1 + 0xc);
    local_28 = *(undefined4 **)(param_1 + 0x10);
    local_24 = *(undefined4 *)(param_1 + 0x14);
    local_10 = *piVar2;
    local_c = *(undefined4 *)(param_1 + 0xc);
    puVar6 = *(undefined4 **)(param_1 + 0x10);
    local_4 = *(undefined4 *)(param_1 + 0x14);
    while (puVar6 != local_28) {
      iVar8 = FUN_004349d0(&local_30);
      puVar7 = *(undefined4 **)(iVar8 + 8);
      iVar8 = FUN_004349d0(&local_20);
      **(undefined4 **)(iVar8 + 8) = *puVar7;
    }
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      iVar10 = *(int *)(param_1 + 0x10) + 4;
      iVar8 = *(int *)(param_1 + 0x30) + -1;
      *(int *)(param_1 + 0x10) = iVar10;
      *(int *)(param_1 + 0x30) = iVar8;
      if ((iVar8 == 0) || (iVar10 == *(int *)(param_1 + 0xc))) {
        FUN_00433e50(iVar1);
      }
    }
  }
  else {
    local_30 = *piVar2;
    local_2c = *(undefined4 *)(param_1 + 0xc);
    local_28 = *(undefined4 **)(param_1 + 0x10);
    local_24 = *(undefined4 *)(param_1 + 0x14);
    local_10 = *piVar3;
    local_c = *(undefined4 *)(param_1 + 0x1c);
    local_20 = *piVar3;
    puVar6 = *(undefined4 **)(param_1 + 0x20);
    local_4 = *(undefined4 *)(param_1 + 0x24);
    local_1c = *(undefined4 *)(param_1 + 0x1c);
    local_18 = *(undefined4 **)(param_1 + 0x20);
    local_14 = *(undefined4 *)(param_1 + 0x24);
    while (local_18 != puVar6) {
      *local_28 = *local_18;
      FUN_00435500(&local_30);
      FUN_00435500(&local_20);
    }
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      if (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x18)) {
        FUN_00449740(iVar1);
      }
      if (*(int *)(param_1 + 0x30) != 0) {
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
      }
      iVar8 = *(int *)(param_1 + 0x30) + -1;
      *(int *)(param_1 + 0x30) = iVar8;
      if (iVar8 == 0) {
        FUN_00449740(iVar1);
      }
    }
  }
  if (local_34 != 0) {
    local_20 = *piVar2;
    local_1c = *(undefined4 *)(param_1 + 0xc);
    local_18 = *(undefined4 **)(param_1 + 0x10);
    local_14 = *(undefined4 *)(param_1 + 0x14);
    FUN_004350b0(&local_20,local_34);
  }
  return;
}


