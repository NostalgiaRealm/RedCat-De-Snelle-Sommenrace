
/* ==== FUN_0044c300 @ 0044c300 ==== 
 * signature: int __thiscall FUN_0044c300(void * this, undefined4 * param_1)
 * body: 0044c300-0044c3f2
 */

int __thiscall FUN_0044c300(void *this,undefined4 *param_1)

{
  int iVar1;
  void *this_00;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0047c69b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)((int)this + 4) == 0) {
    ExceptionList = &local_c;
    FUN_0044b4e0((int)this);
    FUN_004611f0(s__s___d__Sound_sources_not_alloca_00495944);
  }
  if (*(int *)((int)this + 8) < 0) {
    FUN_0044b4e0((int)this);
    FUN_004611f0(s__s___d__Illegal_index_number_of_s_00495914);
  }
  this_00 = (void *)FUN_0046cf20(0x234);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0044c570(this_00,param_1,*(int *)((int)this + 8));
  }
  local_4 = 0xffffffff;
  *(undefined4 **)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4) = puVar2;
  if (*(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4) == 0) {
    FUN_0044b4e0((int)this);
    FUN_004611f0(s__s___d__Couldn_t_allocate_sound_s_004958e8);
  }
  iVar1 = *(int *)((int)this + 8);
  *(int *)((int)this + 8) = iVar1 + 1;
  ExceptionList = local_c;
  return iVar1;
}


