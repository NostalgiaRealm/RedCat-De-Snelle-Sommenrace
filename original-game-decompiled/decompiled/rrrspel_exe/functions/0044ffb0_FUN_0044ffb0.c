
/* ==== FUN_0044ffb0 @ 0044ffb0 ==== 
 * signature: undefined __thiscall FUN_0044ffb0(void * this, int param_1, int param_2, int param_3)
 * body: 0044ffb0-004500ad
 */

void __thiscall FUN_0044ffb0(void *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  
  FUN_004659d0(s_____Initting_CSndFxEngine_versio_0049ca0c);
  iVar1 = FUN_0046fe90(param_3);
  if (iVar1 == 0) {
    FUN_0044fc20((int)this);
    FUN_00465b80(s__s___d__Init_of_sound_lib_failed_0049c9e8);
  }
  if (param_1 < 0) {
    FUN_0044fc20((int)this);
    FUN_00465b80(s__s___d__Trying_to_set_an_illegal_0049c9a8);
  }
  *(int *)((int)this + 0xc) = param_1;
  iVar1 = FUN_004718b0(param_1 * 4);
  *(int *)((int)this + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0044fc20((int)this);
    FUN_00465b80(s__s___d__Couldn_t_allocate_sound_s_0049c950);
  }
  *(int *)((int)this + 0x18) = param_2;
  iVar1 = FUN_004718b0(param_2 * 0x21c);
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 == 0) {
    FUN_0044fc20((int)this);
    FUN_00465b80(s__s___d__Couldn_t_allocate_sound_t_0049c8fc);
  }
  return;
}


