
/* ==== FUN_00453321 @ 00453321 ==== 
 * signature: undefined4 __thiscall FUN_00453321(void * this, uint * param_1, undefined4 param_2)
 * body: 00453321-00453620
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00453321(void *this,uint *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 in_stack_ffffff4c;
  byte in_stack_ffffff50;
  undefined4 in_stack_ffffff54;
  undefined4 in_stack_ffffff58;
  char *in_stack_ffffff5c;
  char *in_stack_ffffff60;
  char *pcVar7;
  undefined4 in_stack_ffffff68;
  undefined4 in_stack_ffffff6c;
  undefined4 in_stack_ffffff70;
  undefined4 uVar8;
  undefined4 in_stack_ffffff74;
  uint in_stack_ffffff78;
  uint *puVar9;
  uint in_stack_ffffff7c;
  uint *puVar10;
  uint uVar11;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  uint local_c [2];
  
  local_10 = 0x4005000;
  local_2c = 0x1800;
  uVar11 = 0x453349;
  FUN_0045d01f((void *)((int)this + 0x14),param_1);
  *(undefined4 *)((int)this + 0x2c) = param_2;
  puVar2 = (undefined4 *)FUN_0045e853();
  puVar5 = (undefined4 *)&stack0xffffff68;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00464d70(in_stack_ffffff68,(byte)in_stack_ffffff6c,in_stack_ffffff70,in_stack_ffffff74,
               in_stack_ffffff78,in_stack_ffffff7c,uVar11);
  puVar2 = (undefined4 *)FUN_0045e853();
  puVar10 = local_c;
  puVar9 = &local_28;
  uVar8 = 0x453388;
  piVar3 = FUN_00452c66((char *)param_1,puVar9,puVar10,0x1800,puVar2);
  *(int **)((int)this + 4) = piVar3;
  puVar2 = (undefined4 *)FUN_0045e853();
  puVar5 = (undefined4 *)&stack0xffffff68;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00464d70(in_stack_ffffff68,(byte)in_stack_ffffff6c,uVar8,param_1,(uint)puVar9,(uint)puVar10,
               local_2c);
  *(uint *)((int)this + 0x24) = local_28;
  *(uint *)((int)this + 0x28) = local_c[0];
  *(float *)((int)this + 0x34) = DAT_00505750;
  *(float *)((int)this + 0x3c) = DAT_00505750 + _DAT_00505758;
  *(float *)((int)this + 0x38) = DAT_00505754;
  *(float *)((int)this + 0x40) = DAT_00505754 + _DAT_0050575c;
  FUN_0044ebf0(&DAT_00505708,0);
  lVar6 = __ftol();
  local_24 = (undefined4)lVar6;
  FUN_0044ebf0(&DAT_00505708,0);
  lVar6 = __ftol();
  local_1c = (undefined4)lVar6;
  FUN_0044ebf0(&DAT_00505708,0);
  lVar6 = __ftol();
  local_20 = (undefined4)lVar6;
  FUN_0044ebf0(&DAT_00505708,0);
  lVar6 = __ftol();
  local_18 = (undefined4)lVar6;
  FUN_00461040(s_dest__d__d___d__d_004968a4);
  FUN_00461040(s_src__d__d___d__d_004968b8);
  pcVar7 = (char *)0x45351c;
  iVar4 = FUN_0044ebf0(&DAT_00505708,0);
  iVar4 = (**(code **)(**(int **)(iVar4 + 4) + 0x14))();
  if (iVar4 != 0) {
    FUN_00461460(iVar4);
    pcVar7 = s_TEXT_cpp_004968d8;
    in_stack_ffffff60 = s__s__d____blt_surf_2_surf_blittin_004968e4;
    in_stack_ffffff5c = (char *)0x453558;
    FUN_004611f0(s__s__d____blt_surf_2_surf_blittin_004968e4);
  }
  (**(code **)(**(int **)((int)this + 4) + 8))();
  *(undefined4 *)((int)this + 4) = 0;
  DAT_00505750 = DAT_00505750 + _DAT_00505758;
  if (1.0 <= DAT_00505750) {
    DAT_00505754 = DAT_00505754 + _DAT_0050575c;
    if (1.0 <= DAT_00505754) {
      pcVar7 = (char *)0x1f6;
      in_stack_ffffff60 = s_TEXT_cpp_00496914;
      in_stack_ffffff5c = s__s__d____out_of_main_texture_spa_00496920;
      in_stack_ffffff58 = 0x4535d9;
      FUN_004611f0(s__s__d____out_of_main_texture_spa_00496920);
    }
    DAT_00505750 = 0.0;
  }
  puVar2 = &DAT_0050afa8;
  puVar5 = (undefined4 *)&stack0xffffff4c;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00464d70(in_stack_ffffff4c,in_stack_ffffff50,in_stack_ffffff54,in_stack_ffffff58,
               (uint)in_stack_ffffff5c,(uint)in_stack_ffffff60,(uint)pcVar7);
  bVar1 = FUN_0045f0ea(0x505848);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_004537cc(0);
  }
  return 0;
}


