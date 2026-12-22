
/* ==== FUN_00454098 @ 00454098 ==== 
 * signature: int __thiscall FUN_00454098(void * this, uint * param_1, int param_2)
 * body: 00454098-00454202
 */

int __thiscall FUN_00454098(void *this,uint *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  uint *puVar6;
  int local_8;
  
  FUN_00461040(s_adding_anim___s__frames__d_00496cd0);
  FUN_00454933(this);
  iVar1 = FUN_0045eb40(0x505800);
  FUN_00461040(s___anim_index__d_00496cec);
  piVar2 = (int *)FUN_00454be0(&DAT_00505800,iVar1);
  *piVar2 = param_2;
  FUN_00461040(s___allocate_memory_for_frame_indi_00496d00);
  iVar3 = FUN_0046e130(param_2 << 2);
  iVar4 = FUN_00454be0(&DAT_00505800,iVar1);
  *(int *)(iVar4 + 4) = iVar3;
  if (*(int *)(iVar4 + 4) == 0) {
    FUN_004611f0(s__s__d__not_enough_memory_to_allo_00496d34);
  }
  iVar3 = FUN_00454be0(&DAT_00505800,iVar1);
  *(undefined1 *)(iVar3 + 8) = 0;
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    iVar3 = FUN_00454be0(&DAT_00505800,iVar1);
    *(undefined4 *)(*(int *)(iVar3 + 4) + local_8 * 4) = 0xffffffff;
  }
  FUN_00461040(s___add_name_to_list_00496d78);
  iVar3 = FUN_0045eb40((int)this + 0xa0);
  sVar5 = _strlen((char *)param_1);
  if (sVar5 < 0x19) {
    puVar6 = (uint *)FUN_004550a0((void *)((int)this + 0xa0),iVar3);
    FUN_0046efc0(puVar6,param_1);
  }
  else {
    FUN_004611f0(s__s__d__anim_name_is_to_long_max___00496d9c);
  }
  return iVar1;
}


