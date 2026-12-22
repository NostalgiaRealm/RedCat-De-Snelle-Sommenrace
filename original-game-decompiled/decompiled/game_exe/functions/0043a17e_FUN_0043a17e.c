
/* ==== FUN_0043a17e @ 0043a17e ==== 
 * signature: undefined4 __fastcall FUN_0043a17e(int param_1, char param_2)
 * body: 0043a17e-0043a17f
 */

undefined4 __fastcall FUN_0043a17e(int param_1,char param_2)

{
  int iVar1;
  int in_EAX;
  char unaff_BL;
  
  *(uint *)(param_1 + -0x5ec6ffbd) = *(uint *)(param_1 + -0x5ec6ffbd) ^ (uint)&stack0x00000000;
  *(char *)(param_1 + -0x5f) = *(char *)(param_1 + -0x5f) + (char)in_EAX;
  *(char *)(param_1 + -0x5f) = *(char *)(param_1 + -0x5f) + (char)param_1;
  *(char *)(param_1 + -0x5f) = *(char *)(param_1 + -0x5f) + param_2;
  *(char *)(param_1 + -0x5f) = *(char *)(param_1 + -0x5f) + unaff_BL + '\x04';
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + param_2;
  iVar1 = *(int *)(param_1 + 0x4e);
  if (iVar1 != -1) {
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (*(int *)(param_1 + 8) <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(*(int *)(param_1 + 0x14) + iVar1) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0x10))();
  }
  iVar1 = *(int *)(param_1 + 0x52);
  if (iVar1 != -1) {
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (*(int *)(param_1 + 8) <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(*(int *)(param_1 + 0x14) + iVar1) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0x10))();
  }
  iVar1 = *(int *)(param_1 + 0x56);
  if (iVar1 != -1) {
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (*(int *)(param_1 + 8) <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(*(int *)(param_1 + 0x14) + iVar1) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0x10))();
  }
  iVar1 = *(int *)(param_1 + 0x5a);
  if (iVar1 != -1) {
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (*(int *)(param_1 + 8) <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(*(int *)(param_1 + 0x14) + iVar1) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0x10))();
  }
  iVar1 = *(int *)(param_1 + 0x5e);
  if (iVar1 != -1) {
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (*(int *)(param_1 + 8) <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(*(int *)(param_1 + 0x14) + iVar1) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0x10))();
  }
  iVar1 = *(int *)(param_1 + 0x62);
  if (iVar1 != -1) {
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (*(int *)(param_1 + 8) <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(*(int *)(param_1 + 0x14) + iVar1) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + iVar1 * 4) + 0x10))();
  }
  return 0;
}


