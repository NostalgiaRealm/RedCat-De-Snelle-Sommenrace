
/* ==== FUN_0043a660 @ 0043a660 ==== 
 * signature: undefined4 __fastcall FUN_0043a660(int param_1)
 * body: 0043a660-0043aa45
 */

undefined4 __fastcall FUN_0043a660(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  void *this;
  undefined4 *puVar7;
  int iVar8;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00481a00;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0x4a) != 1) {
    ExceptionList = &local_c;
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  iVar1 = *(int *)(param_1 + 0xb4);
  if (iVar1 == -1) {
    FUN_004659d0(s__s__d____keyboard_device_could_n_00498e4c);
    ExceptionList = local_c;
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x72) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar1 < 0) || (*(int *)(param_1 + 0x6a) <= iVar1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)(param_1 + 0x76) + iVar1) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  iVar8 = iVar1 * 0x70;
  if (*(int *)(*(int *)(param_1 + 0x66) + 0x3c + iVar8) == 0) {
    FUN_004659d0(s__s__d____keyboard_device_is_NOT_a_00498e9c);
    ExceptionList = local_c;
    return 0xfffffffe;
  }
  if (*(int *)(param_1 + 0x72) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar1 < 0) || (*(int *)(param_1 + 0x6a) <= iVar1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)(param_1 + 0x76) + iVar1) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  iVar6 = *(int *)(param_1 + 0x66) + 4 + iVar8;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x66) + 4 + iVar8);
  uVar3 = *(undefined4 *)(iVar6 + 4);
  uVar4 = *(undefined4 *)(iVar6 + 8);
  uVar5 = *(undefined4 *)(iVar6 + 0xc);
  iVar6 = FUN_0043a5d0(param_1);
  *(int *)(param_1 + 0x4e) = iVar6;
  this = (void *)FUN_004718b0(0x1be);
  local_4 = 0;
  if (this == (void *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = FUN_0043fc60(this,uVar2,uVar3,uVar4,uVar5);
  }
  iVar6 = *(int *)(param_1 + 0x4e);
  local_4 = 0xffffffff;
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar6 < 0) || (*(int *)(param_1 + 8) <= iVar6)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)(param_1 + 0x14) + iVar6) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  *(undefined4 **)(*(int *)(param_1 + 4) + iVar6 * 4) = puVar7;
  iVar6 = *(int *)(param_1 + 0x4e);
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar6 < 0) || (*(int *)(param_1 + 8) <= iVar6)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)(param_1 + 0x14) + iVar6) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + iVar6 * 4))();
  if (*(int *)(param_1 + 0x72) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar1 < 0) || (*(int *)(param_1 + 0x6a) <= iVar1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(*(int *)(param_1 + 0x76) + iVar1) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  if (*(int *)(*(int *)(param_1 + 0x66) + 0x48 + iVar8) == 0) {
    FUN_00465b80(s__s__d____string_is_not_initialis_004997e0);
  }
  FUN_004659d0(s_Device_<_s>_acquired__00498ec8);
  ExceptionList = local_c;
  return 0;
}


