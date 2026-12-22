
/* ==== FUN_00450a40 @ 00450a40 ==== 
 * signature: int __thiscall FUN_00450a40(void * this, undefined4 * param_1)
 * body: 00450a40-00450b32
 */

int __thiscall FUN_00450a40(void *this,undefined4 *param_1)

{
  int iVar1;
  void *this_00;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00481bfb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)((int)this + 4) == 0) {
    ExceptionList = &local_c;
    FUN_0044fc20((int)this);
    FUN_00465b80(s__s___d__Sound_sources_not_alloca_0049cf64);
  }
  if (*(int *)((int)this + 8) < 0) {
    FUN_0044fc20((int)this);
    FUN_00465b80(s__s___d__Illegal_index_number_of_s_0049cf34);
  }
  this_00 = (void *)FUN_004718b0(0x234);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00450cb0(this_00,param_1,*(int *)((int)this + 8));
  }
  local_4 = 0xffffffff;
  *(undefined4 **)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4) = puVar2;
  if (*(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4) == 0) {
    FUN_0044fc20((int)this);
    FUN_00465b80(s__s___d__Couldn_t_allocate_sound_s_0049cf08);
  }
  iVar1 = *(int *)((int)this + 8);
  *(int *)((int)this + 8) = iVar1 + 1;
  ExceptionList = local_c;
  return iVar1;
}


