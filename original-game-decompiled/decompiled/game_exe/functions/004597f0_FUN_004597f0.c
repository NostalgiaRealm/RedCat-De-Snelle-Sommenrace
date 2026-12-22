
/* ==== FUN_004597f0 @ 004597f0 ==== 
 * signature: undefined __thiscall FUN_004597f0(void * this, undefined4 param_1, uint param_2)
 * body: 004597f0-004598c0
 */

void __thiscall FUN_004597f0(void *this,undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int local_8;
  
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00454e20(this);
  }
  if ((int)param_2 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  *(undefined4 *)this = param_1;
  *(uint *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = 0;
  uVar1 = FUN_0046cf20(param_2);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  FUN_00461040(s_T_ARRAY___static_init___16_16s___004978ac);
  *(undefined4 *)((int)this + 0xc) = 2;
  for (local_8 = 0; local_8 < (int)param_2; local_8 = local_8 + 1) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + local_8) = 1;
  }
  return;
}


