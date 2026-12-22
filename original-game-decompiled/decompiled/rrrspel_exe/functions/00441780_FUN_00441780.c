
/* ==== FUN_00441780 @ 00441780 ==== 
 * signature: undefined4 __stdcall FUN_00441780(undefined4 * param_1, int * param_2)
 * body: 00441780-004419f7
 */

undefined4 FUN_00441780(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2[3] == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
  }
  iVar2 = param_2[2];
  if (iVar2 < param_2[1]) {
    iVar1 = param_2[4];
    iVar3 = iVar2;
    do {
      if (*(char *)(iVar3 + iVar1) == '\0') goto LAB_004419eb;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[1]);
  }
  iVar3 = 0;
  if (0 < iVar2) {
    iVar1 = param_2[4];
    do {
      if (*(char *)(iVar3 + iVar1) == '\0') goto LAB_004419eb;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  iVar3 = -1;
LAB_0044180d:
  if (iVar3 == -1) {
    return 0;
  }
  iVar2 = *(int *)((int)param_2 + 0x4a);
  if (iVar2 != -1) {
    if (param_2[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar3 < 0) || (param_2[1] <= iVar3)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar3 + param_2[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    *(int *)(iVar3 * 0x130 + 0x128 + *param_2) = iVar2;
    iVar2 = *(int *)((int)param_2 + 0x4a);
    if (param_2[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar2 < 0) || (param_2[1] <= iVar2)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar2 + param_2[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    *(int *)(iVar2 * 0x130 + 0x124 + *param_2) = iVar3;
  }
  if (param_2[3] == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar3 < 0) || (param_2[1] <= iVar3)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(param_2[4] + iVar3) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  puVar4 = (undefined4 *)(iVar3 * 0x130 + *param_2);
  for (iVar2 = 0x49; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  if (*(int *)((int)param_2 + 0x4e) == -1) {
    *(int *)((int)param_2 + 0x4e) = iVar3;
  }
  *(int *)((int)param_2 + 0x4a) = iVar3;
  return 1;
LAB_004419eb:
  *(undefined1 *)(iVar3 + iVar1) = 1;
  param_2[2] = iVar3;
  goto LAB_0044180d;
}


