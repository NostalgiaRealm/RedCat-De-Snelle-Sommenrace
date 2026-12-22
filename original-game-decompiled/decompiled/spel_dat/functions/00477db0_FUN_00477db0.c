
/* ==== FUN_00477db0 @ 00477db0 ==== 
 * signature: undefined4 __thiscall FUN_00477db0(void * this, char * param_1, undefined4 param_2)
 * body: 00477db0-0047826e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00477db0(void *this,char *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 uVar7;
  int *piVar8;
  uint *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 in_stack_ffffffa8;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  uint in_stack_ffffffb8;
  uint in_stack_ffffffbc;
  uint uVar12;
  uint uVar13;
  int local_28;
  uint local_24 [2];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar12 = 0x477dc6;
  FUN_004809a0((void *)((int)this + 0x14),param_1);
  *(undefined4 *)((int)this + 0x2c) = param_2;
  uVar13 = 0x477dd2;
  puVar2 = (undefined4 *)FUN_00481d10();
  puVar5 = (undefined4 *)&stack0xffffffa8;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00487760(in_stack_ffffffa8,(byte)in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,
               in_stack_ffffffb8,in_stack_ffffffbc,uVar12,uVar13);
  puVar2 = (undefined4 *)FUN_00481d10();
  puVar9 = local_24;
  piVar8 = &local_28;
  puVar3 = FUN_00477840(param_1,piVar8,puVar9,(uint *)0x1800,puVar2);
  *(uint **)((int)this + 4) = puVar3;
  uVar7 = 0x477e08;
  puVar2 = (undefined4 *)FUN_00481d10();
  puVar5 = (undefined4 *)&stack0xffffffa8;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00487760(in_stack_ffffffa8,(byte)in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,
               in_stack_ffffffb8,in_stack_ffffffbc,uVar12,uVar13);
  *(int *)((int)this + 0x24) = local_28;
  *(uint *)((int)this + 0x28) = local_24[0];
  *(float *)((int)this + 0x34) = DAT_00530778;
  *(float *)((int)this + 0x3c) = _DAT_00530780 + DAT_00530778;
  *(float *)((int)this + 0x38) = DAT_0053077c;
  *(float *)((int)this + 0x40) = _DAT_00530784 + DAT_0053077c;
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if (DAT_00530734 < 1) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*DAT_00530740 == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar4 = DAT_00530734;
  lVar6 = __ftol();
  uStack_1c = (undefined4)lVar6;
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    iVar4 = DAT_00530734;
  }
  if (iVar4 < 1) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    iVar4 = DAT_00530734;
  }
  if (*DAT_00530740 == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    iVar4 = DAT_00530734;
  }
  lVar6 = __ftol();
  uStack_14 = (uint)lVar6;
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    iVar4 = DAT_00530734;
  }
  if (iVar4 < 1) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
    iVar4 = DAT_00530734;
  }
  if (*DAT_00530740 == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
    iVar4 = DAT_00530734;
  }
  lVar6 = __ftol();
  uStack_18 = (undefined4)lVar6;
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
    iVar4 = DAT_00530734;
  }
  if (iVar4 < 1) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*DAT_00530740 == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  lVar6 = __ftol();
  uStack_10 = (undefined4)lVar6;
  FUN_00483530((byte *)s_dest__d__d___d__d_004c3120);
  uStack_4 = *(undefined4 *)((int)this + 0x24);
  uVar12 = 0;
  pcVar11 = s_src__d__d___d__d_004c310c;
  uStack_c = 0;
  uStack_8 = 0;
  pcVar10 = (char *)0x4780fd;
  FUN_00483530((byte *)s_src__d__d___d__d_004c310c);
  if (DAT_0053073c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if (DAT_00530734 < 1) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*DAT_00530740 == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar4 = (**(code **)(**(int **)(DAT_00530730 + 4) + 0x14))();
  if (iVar4 != 0) {
    FUN_00483980(iVar4);
    uVar12 = 0x201;
    pcVar11 = s_D__work_libs_DX3D_text_cpp_004c2e50;
    pcVar10 = s__s__d____blt_surf_2_surf_blittin_004c309c;
    puVar9 = (uint *)0x4781c0;
    FUN_00483730((byte *)s__s__d____blt_surf_2_surf_blittin_004c309c);
  }
  uVar13 = 0x4781cc;
  (**(code **)(**(int **)((int)this + 4) + 8))();
  *(undefined4 *)((int)this + 4) = 0;
  DAT_00530778 = _DAT_00530780 + DAT_00530778;
  if (1.0 <= DAT_00530778) {
    DAT_0053077c = _DAT_00530784 + DAT_0053077c;
    if (1.0 <= DAT_0053077c) {
      uVar12 = 0x20c;
      pcVar11 = s_D__work_libs_DX3D_text_cpp_004c2e50;
      pcVar10 = s__s__d____out_of_main_texture_spa_004c30cc;
      puVar9 = (uint *)0x478226;
      uVar13 = uStack_14;
      FUN_00483730((byte *)s__s__d____out_of_main_texture_spa_004c30cc);
    }
    DAT_00530778 = 0.0;
  }
  puVar2 = &DAT_00536028;
  puVar5 = (undefined4 *)&stack0xffffff90;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00487760(uVar7,(byte)param_1,piVar8,puVar9,(uint)pcVar10,(uint)pcVar11,uVar12,uVar13);
  bVar1 = FUN_004820a0(0x530870);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_004782d0(0);
  }
  return 0;
}


