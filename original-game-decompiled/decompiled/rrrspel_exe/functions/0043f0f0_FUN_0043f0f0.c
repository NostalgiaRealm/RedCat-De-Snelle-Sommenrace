
/* ==== FUN_0043f0f0 @ 0043f0f0 ==== 
 * signature: undefined4 __stdcall FUN_0043f0f0(int param_1, int * param_2)
 * body: 0043f0f0-0043f520
 */

undefined4 FUN_0043f0f0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  void *this;
  int iVar6;
  int *piVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  if (param_2[3] == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
  }
  iVar6 = param_2[2];
  if (iVar6 < param_2[1]) {
    iVar8 = param_2[4];
    iVar9 = iVar6;
    do {
      if (*(char *)(iVar9 + iVar8) == '\0') goto LAB_0043f515;
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_2[1]);
  }
  iVar9 = 0;
  if (0 < iVar6) {
    iVar8 = param_2[4];
    do {
      if (*(char *)(iVar9 + iVar8) == '\0') goto LAB_0043f515;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar6);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  iVar9 = -1;
LAB_0043f17e:
  if (iVar9 != -1) {
    iVar6 = *(int *)((int)param_2 + 0x46);
    if (iVar6 != -1) {
      if (param_2[3] == 0) {
        FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
      }
      if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
        FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
      }
      if (*(char *)(iVar9 + param_2[4]) == '\0') {
        FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
      }
      *(int *)(iVar9 * 0x70 + 0x68 + *param_2) = iVar6;
      iVar6 = *(int *)((int)param_2 + 0x46);
      if (param_2[3] == 0) {
        FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
      }
      if ((iVar6 < 0) || (param_2[1] <= iVar6)) {
        FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
      }
      if (*(char *)(iVar6 + param_2[4]) == '\0') {
        FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
      }
      *(int *)(iVar6 * 0x70 + 100 + *param_2) = iVar9;
    }
    if (param_2[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar9 + param_2[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    FUN_0046199f((void *)(*param_2 + 0x44 + iVar9 * 0x70),(uint *)(param_1 + 0x28));
    if (param_2[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar9 < 0) || (param_2[1] <= iVar9)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar9 + param_2[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    FUN_0046199f((void *)(*param_2 + 0x54 + iVar9 * 0x70),(uint *)(param_1 + 300));
    uVar10 = *(uint *)(param_1 + 0x24);
    this = (void *)FUN_0043e0b0(param_2,iVar9);
    FUN_0043e470(this,uVar10);
    uVar1 = *(undefined4 *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar6 = FUN_0043e0b0(param_2,iVar9);
    *(undefined4 *)(iVar6 + 4) = uVar1;
    *(undefined4 *)(iVar6 + 8) = uVar2;
    *(undefined4 *)(iVar6 + 0xc) = uVar3;
    *(undefined4 *)(iVar6 + 0x10) = uVar4;
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    iVar6 = FUN_0043e0b0(param_2,iVar9);
    *(undefined4 *)(iVar6 + 0x14) = uVar1;
    *(undefined4 *)(iVar6 + 0x18) = uVar2;
    *(undefined4 *)(iVar6 + 0x1c) = uVar3;
    *(undefined4 *)(iVar6 + 0x20) = uVar4;
    uVar1 = *(undefined4 *)(param_1 + 0x230);
    uVar2 = *(undefined4 *)(param_1 + 0x234);
    uVar3 = *(undefined4 *)(param_1 + 0x238);
    uVar4 = *(undefined4 *)(param_1 + 0x23c);
    iVar6 = FUN_0043e0b0(param_2,iVar9);
    *(undefined4 *)(iVar6 + 0x24) = uVar1;
    *(undefined4 *)(iVar6 + 0x28) = uVar2;
    *(undefined4 *)(iVar6 + 0x2c) = uVar3;
    *(undefined4 *)(iVar6 + 0x30) = uVar4;
    piVar7 = (int *)FUN_0043e0b0(param_2,iVar9);
    bVar5 = FUN_0043e5f0(piVar7);
    if (CONCAT31(extraout_var,bVar5) != 0) {
      *(int *)((int)param_2 + 0x52) = iVar9;
    }
    piVar7 = (int *)FUN_0043e0b0(param_2,iVar9);
    bVar5 = FUN_0043e620(piVar7);
    if (CONCAT31(extraout_var_00,bVar5) != 0) {
      *(int *)((int)param_2 + 0x4e) = iVar9;
    }
    piVar7 = (int *)FUN_0043e0b0(param_2,iVar9);
    bVar5 = FUN_0043e650(piVar7);
    if (CONCAT31(extraout_var_01,bVar5) != 0) {
      if (*(int *)((int)param_2 + 0x56) == -1) {
        *(int *)((int)param_2 + 0x56) = iVar9;
      }
      else if (*(int *)((int)param_2 + 0x5a) == -1) {
        *(int *)((int)param_2 + 0x5a) = iVar9;
      }
      else if (*(int *)((int)param_2 + 0x5e) == -1) {
        *(int *)((int)param_2 + 0x5e) = iVar9;
      }
      else {
        *(int *)((int)param_2 + 0x62) = iVar9;
      }
    }
    if (*(int *)((int)param_2 + 0x4a) == -1) {
      *(int *)((int)param_2 + 0x4a) = iVar9;
    }
    *(int *)((int)param_2 + 0x46) = iVar9;
    return 1;
  }
  return 0;
LAB_0043f515:
  *(undefined1 *)(iVar9 + iVar8) = 1;
  param_2[2] = iVar9;
  goto LAB_0043f17e;
}


