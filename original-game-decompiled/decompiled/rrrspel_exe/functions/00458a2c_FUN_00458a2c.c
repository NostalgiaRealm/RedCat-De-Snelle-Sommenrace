
/* ==== FUN_00458a2c @ 00458a2c ==== 
 * signature: int __thiscall FUN_00458a2c(void * this, uint * param_1, int param_2)
 * body: 00458a2c-00458b96
 */

int __thiscall FUN_00458a2c(void *this,uint *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  uint *puVar6;
  int local_8;
  
  FUN_004659d0(s_adding_anim___s__frames__d_0049e388);
  FUN_00459334(this);
  iVar1 = FUN_00459ae0(0x50d178);
  FUN_004659d0(s___anim_index__d_0049e3a4);
  piVar2 = (int *)FUN_00459600(&DAT_0050d178,iVar1);
  *piVar2 = param_2;
  FUN_004659d0(s___allocate_memory_for_frame_indi_0049e3b8);
  iVar3 = FUN_00472aa0(param_2 << 2);
  iVar4 = FUN_00459600(&DAT_0050d178,iVar1);
  *(int *)(iVar4 + 4) = iVar3;
  if (*(int *)(iVar4 + 4) == 0) {
    FUN_00465b80(s__s__d__not_enough_memory_to_allo_0049e3ec);
  }
  iVar3 = FUN_00459600(&DAT_0050d178,iVar1);
  *(undefined1 *)(iVar3 + 8) = 0;
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    iVar3 = FUN_00459600(&DAT_0050d178,iVar1);
    *(undefined4 *)(*(int *)(iVar3 + 4) + local_8 * 4) = 0xffffffff;
  }
  FUN_004659d0(s___add_name_to_list_0049e430);
  iVar3 = FUN_00459ae0((int)this + 0xa0);
  sVar5 = _strlen((char *)param_1);
  if (sVar5 < 0x19) {
    puVar6 = (uint *)FUN_00459bf0((void *)((int)this + 0xa0),iVar3);
    FUN_00473ce0(puVar6,param_1);
  }
  else {
    FUN_00465b80(s__s__d__anim_name_is_to_long_max___0049e454);
  }
  return iVar1;
}


