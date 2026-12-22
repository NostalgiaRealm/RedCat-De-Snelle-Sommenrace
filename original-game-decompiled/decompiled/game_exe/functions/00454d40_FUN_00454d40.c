
/* ==== FUN_00454d40 @ 00454d40 ==== 
 * signature: undefined __thiscall FUN_00454d40(void * this, uint param_1)
 * body: 00454d40-00454e1c
 */

void __thiscall FUN_00454d40(void *this,uint param_1)

{
  undefined4 uVar1;
  int local_8;
  
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00454e20(this);
  }
  if ((int)param_1 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  uVar1 = FUN_0046cf20(param_1 * 0x15);
  *(undefined4 *)this = uVar1;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  uVar1 = FUN_0046cf20(param_1);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  *(undefined4 *)((int)this + 0xc) = 1;
  for (local_8 = 0; local_8 < (int)param_1; local_8 = local_8 + 1) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + local_8) = 0;
  }
  return;
}


