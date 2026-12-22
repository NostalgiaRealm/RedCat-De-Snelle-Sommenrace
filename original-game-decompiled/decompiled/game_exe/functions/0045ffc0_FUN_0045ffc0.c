
/* ==== FUN_0045ffc0 @ 0045ffc0 ==== 
 * signature: undefined __thiscall FUN_0045ffc0(void * this, uint param_1)
 * body: 0045ffc0-00460120
 */

void __thiscall FUN_0045ffc0(void *this,uint param_1)

{
  undefined4 uVar1;
  uint *local_28;
  int local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047ca4b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)((int)this + 0xc) != 0) {
    ExceptionList = &local_10;
    FUN_00460130(this);
  }
  if ((int)param_1 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  local_28 = (uint *)FUN_0046cf20(param_1 * 0x1d8 + 4);
  local_8 = 0;
  if (local_28 == (uint *)0x0) {
    local_28 = (uint *)0x0;
  }
  else {
    *local_28 = param_1;
    FUN_0046d450(local_28 + 1,0x1d8,param_1,FUN_0045fa40);
    local_28 = local_28 + 1;
  }
  local_8 = 0xffffffff;
  *(uint **)this = local_28;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  uVar1 = FUN_0046cf20(param_1);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  *(undefined4 *)((int)this + 0xc) = 1;
  for (local_14 = 0; local_14 < (int)param_1; local_14 = local_14 + 1) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + local_14) = 0;
  }
  ExceptionList = local_10;
  return;
}


