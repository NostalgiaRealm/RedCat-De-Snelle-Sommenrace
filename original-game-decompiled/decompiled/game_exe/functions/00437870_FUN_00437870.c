
/* ==== FUN_00437870 @ 00437870 ==== 
 * signature: undefined4 __fastcall FUN_00437870(int param_1)
 * body: 00437870-00437d03
 */

undefined4 __fastcall FUN_00437870(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *this;
  undefined4 *local_20;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0047c4d5;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(param_1 + 0x4a) != 1) {
    ExceptionList = &local_c;
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  iVar8 = *(int *)(param_1 + 0xbc);
  FUN_00461040(s_joystick1____d_00491b84);
  if (iVar8 == -1) {
    FUN_00461040(s__s__d____joystick_1_could_not_be_00491ba4);
    ExceptionList = local_c;
    return 0xffffffff;
  }
  this = (int *)(param_1 + 0x66);
  if (*(int *)(param_1 + 0x72) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((iVar8 < 0) || (*(int *)(param_1 + 0x6a) <= iVar8)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)(param_1 + 0x76) + iVar8) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  iVar9 = iVar8 * 0x70;
  if (*(int *)(*this + 0x3c + iVar9) == 0) {
    FUN_00461040(s__s__d____joystick_1_is_NOT_attac_00491bf0);
    ExceptionList = local_c;
    return 0xfffffffe;
  }
  if (*(int *)(param_1 + 0x72) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((iVar8 < 0) || (*(int *)(param_1 + 0x6a) <= iVar8)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)(param_1 + 0x76) + iVar8) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  iVar5 = *this + 4 + iVar9;
  uVar1 = *(undefined4 *)(*this + 4 + iVar9);
  uVar2 = *(undefined4 *)(iVar5 + 4);
  uVar3 = *(undefined4 *)(iVar5 + 8);
  uVar4 = *(undefined4 *)(iVar5 + 0xc);
  iVar5 = FUN_00436a30(param_1);
  *(int *)(param_1 + 0x56) = iVar5;
  if (*(int *)(param_1 + 0x72) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((iVar8 < 0) || (*(int *)(param_1 + 0x6a) <= iVar8)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(*(int *)(param_1 + 0x76) + iVar8) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  if (*(int *)(*this + 0x40 + iVar9) == 0) {
    pvVar6 = (void *)FUN_0046cf20(0x10e);
    local_4 = 1;
    if (pvVar6 == (void *)0x0) {
      local_20 = (undefined4 *)0x0;
    }
    else {
      local_20 = FUN_0043c4e0(pvVar6,uVar1,uVar2,uVar3,uVar4);
    }
    local_4 = 0xffffffff;
    iVar9 = *(int *)(param_1 + 0x56);
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar9 < 0) || (*(int *)(param_1 + 8) <= iVar9)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(*(int *)(param_1 + 0x14) + iVar9) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    *(undefined4 **)(*(int *)(param_1 + 4) + iVar9 * 4) = local_20;
  }
  else {
    pvVar6 = (void *)FUN_0046cf20(0x160);
    local_4 = 0;
    if (pvVar6 == (void *)0x0) {
      local_20 = (undefined4 *)0x0;
    }
    else {
      local_20 = FUN_0043c710(pvVar6,uVar1,uVar2,uVar3,uVar4);
    }
    local_4 = 0xffffffff;
    iVar9 = *(int *)(param_1 + 0x56);
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar9 < 0) || (*(int *)(param_1 + 8) <= iVar9)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(*(int *)(param_1 + 0x14) + iVar9) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    *(undefined4 **)(*(int *)(param_1 + 4) + iVar9 * 4) = local_20;
  }
  puVar7 = (undefined4 *)FUN_0043a600((void *)(param_1 + 4),*(int *)(param_1 + 0x56));
  (*(code *)**(undefined4 **)*puVar7)();
  iVar8 = FUN_0043a510(this,iVar8);
  if (*(int *)(iVar8 + 0x48) == 0) {
    FUN_004611f0(s__s__d____string_is_not_initialis_00492290);
  }
  FUN_00461040(s_Device_<_s>_acquired__00491c18);
  ExceptionList = local_c;
  return 0;
}


