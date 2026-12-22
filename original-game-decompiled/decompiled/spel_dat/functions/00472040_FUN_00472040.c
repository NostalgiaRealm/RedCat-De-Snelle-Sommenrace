
/* ==== FUN_00472040 @ 00472040 ==== 
 * signature: int __thiscall FUN_00472040(void * this, int param_1)
 * body: 00472040-0047214f
 */

int __thiscall FUN_00472040(void *this,int param_1)

{
  void *this_00;
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049ec7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00473570((uint)(*(int *)this != 0),(byte *)s__s___d__Sound_sources_not_alloca_004c2444);
  if ((*(int *)((int)this + 4) < 0) || (*(int *)((int)this + 8) <= *(int *)((int)this + 4))) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
  }
  FUN_00473570(iVar2,(byte *)s__s___d__Illegal_index_number_of_s_004c240c);
  this_00 = operator_new(0x58);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00473570((uint)(*(int *)((int)this + 0xc) != 0),
                 (byte *)s__s___d__Sound_source_list_not_in_004c23b8);
    puVar1 = FUN_004715f0(this_00,*(undefined4 *)((int)this + 0xc),param_1,*(int *)((int)this + 4));
  }
  local_4 = 0xffffffff;
  *(undefined4 **)(*(int *)this + *(int *)((int)this + 4) * 4) = puVar1;
  FUN_00473570((uint)(*(int *)(*(int *)this + *(int *)((int)this + 4) * 4) != 0),
               (byte *)s__s___d__Couldn_t_allocate_sound_s_004c238c);
  iVar2 = *(int *)((int)this + 4);
  *(int *)((int)this + 4) = iVar2 + 1;
  ExceptionList = local_c;
  return iVar2;
}


