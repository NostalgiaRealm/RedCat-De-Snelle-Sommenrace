
/* ==== FUN_004493e0 @ 004493e0 ==== 
 * signature: undefined __fastcall FUN_004493e0(int param_1)
 * body: 004493e0-004496a5
 */

void __fastcall FUN_004493e0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  uint local_34;
  int local_30;
  undefined4 local_2c;
  void *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  void *local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  iVar1 = param_1 + 4;
  piVar2 = (int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar4 == iVar6) {
    iVar11 = iVar8 - iVar5 >> 4;
  }
  else {
    iVar11 = ((iVar4 - iVar6 >> 2) + 0xffffff) * 0x100 + (*(int *)(param_1 + 0xc) - iVar5 >> 4) +
             (iVar8 - *(int *)(param_1 + 0x18) >> 4);
  }
  if (iVar6 == *(int *)(param_1 + 0x14)) {
    local_34 = iVar5 - *(int *)(param_1 + 0x10) >> 4;
  }
  else {
    local_34 = ((iVar6 - *(int *)(param_1 + 0x14) >> 2) + 0xffffff) * 0x100 +
               (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10) >> 4) + (iVar5 - *piVar2 >> 4);
  }
  piVar3 = (int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x24) == iVar4) {
    uVar9 = *(int *)(param_1 + 0x20) - iVar8 >> 4;
  }
  else {
    uVar9 = ((*(int *)(param_1 + 0x24) - iVar4 >> 2) + 0xffffff) * 0x100 +
            (*(int *)(param_1 + 0x1c) - iVar8 >> 4) + (*(int *)(param_1 + 0x20) - *piVar3 >> 4);
  }
  if (local_34 < uVar9) {
    local_20 = *piVar3;
    local_1c = *(undefined4 *)(param_1 + 0x1c);
    local_18 = *(void **)(param_1 + 0x20);
    local_14 = *(undefined4 *)(param_1 + 0x24);
    local_30 = *piVar2;
    local_2c = *(undefined4 *)(param_1 + 0xc);
    local_28 = *(void **)(param_1 + 0x10);
    local_24 = *(undefined4 *)(param_1 + 0x14);
    local_10 = *piVar2;
    local_c = *(undefined4 *)(param_1 + 0xc);
    pvVar10 = *(void **)(param_1 + 0x10);
    local_4 = *(undefined4 *)(param_1 + 0x14);
    while (pvVar10 != local_28) {
      iVar8 = FUN_00449710(&local_30);
      pvVar7 = *(void **)(iVar8 + 8);
      iVar8 = FUN_00449710(&local_20);
      FUN_0042b7e0(*(void **)(iVar8 + 8),pvVar7,0,0xffffffff);
    }
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      pvVar10 = *(void **)(param_1 + 0x10);
      *(int *)(param_1 + 0x10) = (int)pvVar10 + 0x10;
      FUN_004496b0(pvVar10,0);
      iVar8 = *(int *)(param_1 + 0x30) + -1;
      *(int *)(param_1 + 0x30) = iVar8;
      if ((iVar8 == 0) || (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0xc))) {
        FUN_00433e50(iVar1);
      }
    }
  }
  else {
    local_30 = *piVar2;
    local_2c = *(undefined4 *)(param_1 + 0xc);
    local_28 = *(void **)(param_1 + 0x10);
    local_24 = *(undefined4 *)(param_1 + 0x14);
    local_10 = *piVar3;
    local_c = *(undefined4 *)(param_1 + 0x1c);
    local_20 = *piVar3;
    pvVar10 = *(void **)(param_1 + 0x20);
    local_4 = *(undefined4 *)(param_1 + 0x24);
    local_1c = *(undefined4 *)(param_1 + 0x1c);
    local_18 = *(void **)(param_1 + 0x20);
    local_14 = *(undefined4 *)(param_1 + 0x24);
    while (local_18 != pvVar10) {
      FUN_0042b7e0(local_28,local_18,0,0xffffffff);
      FUN_00449b60(&local_30);
      FUN_00449b60(&local_20);
    }
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      if (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x18)) {
        FUN_00449740(iVar1);
      }
      if (*(int *)(param_1 + 0x30) != 0) {
        pvVar10 = (void *)(*(int *)(param_1 + 0x20) + -0x10);
        *(void **)(param_1 + 0x20) = pvVar10;
        FUN_004496b0(pvVar10,0);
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
    local_18 = *(void **)(param_1 + 0x10);
    local_14 = *(undefined4 *)(param_1 + 0x14);
    FUN_004497d0(&local_20,local_34);
  }
  return;
}


