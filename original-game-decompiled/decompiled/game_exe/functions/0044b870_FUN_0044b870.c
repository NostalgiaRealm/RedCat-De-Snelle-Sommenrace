
/* ==== FUN_0044b870 @ 0044b870 ==== 
 * signature: undefined __thiscall FUN_0044b870(void * this, int param_1, int param_2, int param_3)
 * body: 0044b870-0044b96d
 */

void __thiscall FUN_0044b870(void *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  
  FUN_00461040(s_____Initting_CSndFxEngine_versio_004953ec);
  iVar1 = FUN_0046b500(param_3);
  if (iVar1 == 0) {
    FUN_0044b4e0((int)this);
    FUN_004611f0(s__s___d__Init_of_sound_lib_failed_004953c8);
  }
  if (param_1 < 0) {
    FUN_0044b4e0((int)this);
    FUN_004611f0(s__s___d__Trying_to_set_an_illegal_00495388);
  }
  *(int *)((int)this + 0xc) = param_1;
  iVar1 = FUN_0046cf20(param_1 * 4);
  *(int *)((int)this + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0044b4e0((int)this);
    FUN_004611f0(s__s___d__Couldn_t_allocate_sound_s_00495330);
  }
  *(int *)((int)this + 0x18) = param_2;
  iVar1 = FUN_0046cf20(param_2 * 0x21c);
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 == 0) {
    FUN_0044b4e0((int)this);
    FUN_004611f0(s__s___d__Couldn_t_allocate_sound_t_004952dc);
  }
  return;
}


