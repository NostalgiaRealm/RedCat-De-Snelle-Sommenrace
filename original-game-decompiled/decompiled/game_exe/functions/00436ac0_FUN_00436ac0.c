
/* ==== FUN_00436ac0 @ 00436ac0 ==== 
 * signature: undefined4 __fastcall FUN_00436ac0(int param_1)
 * body: 00436ac0-00436ea5
 */

undefined4 __fastcall FUN_00436ac0(int param_1)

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
  pcStack_8 = FUN_0047c4a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0x4a) != 1) {
    ExceptionList = &local_c;
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  iVar1 = *(int *)(param_1 + 0xb4);
  if (iVar1 == -1) {
    FUN_00461040(s__s__d____keyboard_device_could_n_004918fc);
    ExceptionList = local_c;
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x72) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((iVar1 < 0) || (*(int *)(param_1 + 0x6a) <= iVar1)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)(param_1 + 0x76) + iVar1) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  iVar8 = iVar1 * 0x70;
  if (*(int *)(*(int *)(param_1 + 0x66) + 0x3c + iVar8) == 0) {
    FUN_00461040(s__s__d____keyboard_device_is_NOT_a_0049194c);
    ExceptionList = local_c;
    return 0xfffffffe;
  }
  if (*(int *)(param_1 + 0x72) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((iVar1 < 0) || (*(int *)(param_1 + 0x6a) <= iVar1)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)(param_1 + 0x76) + iVar1) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  iVar6 = *(int *)(param_1 + 0x66) + 4 + iVar8;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x66) + 4 + iVar8);
  uVar3 = *(undefined4 *)(iVar6 + 4);
  uVar4 = *(undefined4 *)(iVar6 + 8);
  uVar5 = *(undefined4 *)(iVar6 + 0xc);
  iVar6 = FUN_00436a30(param_1);
  *(int *)(param_1 + 0x4e) = iVar6;
  this = (void *)FUN_0046cf20(0x1be);
  local_4 = 0;
  if (this == (void *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = FUN_0043c0c0(this,uVar2,uVar3,uVar4,uVar5);
  }
  iVar6 = *(int *)(param_1 + 0x4e);
  local_4 = 0xffffffff;
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((iVar6 < 0) || (*(int *)(param_1 + 8) <= iVar6)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)(param_1 + 0x14) + iVar6) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  *(undefined4 **)(*(int *)(param_1 + 4) + iVar6 * 4) = puVar7;
  iVar6 = *(int *)(param_1 + 0x4e);
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((iVar6 < 0) || (*(int *)(param_1 + 8) <= iVar6)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)(param_1 + 0x14) + iVar6) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + iVar6 * 4))();
  if (*(int *)(param_1 + 0x72) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((iVar1 < 0) || (*(int *)(param_1 + 0x6a) <= iVar1)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)(param_1 + 0x76) + iVar1) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  if (*(int *)(*(int *)(param_1 + 0x66) + 0x48 + iVar8) == 0) {
    FUN_004611f0(s__s__d____string_is_not_initialis_00492290);
  }
  FUN_00461040(s_Device_<_s>_acquired__00491978);
  ExceptionList = local_c;
  return 0;
}


