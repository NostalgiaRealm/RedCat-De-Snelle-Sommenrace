
/* ==== FUN_00459380 @ 00459380 ==== 
 * signature: undefined __thiscall FUN_00459380(void * this, uint param_1)
 * body: 00459380-004594e0
 */

void __thiscall FUN_00459380(void *this,uint param_1)

{
  undefined4 uVar1;
  uint *local_28;
  int local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c7eb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)((int)this + 0xc) != 0) {
    ExceptionList = &local_10;
    FUN_004594f0(this);
  }
  if ((int)param_1 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  local_28 = (uint *)FUN_0046cf20(param_1 * 0xbc + 4);
  local_8 = 0;
  if (local_28 == (uint *)0x0) {
    local_28 = (uint *)0x0;
  }
  else {
    *local_28 = param_1;
    FUN_0046d450(local_28 + 1,0xbc,param_1,FUN_00455bbf);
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


