
/* ==== FUN_0045dcc0 @ 0045dcc0 ==== 
 * signature: undefined __thiscall FUN_0045dcc0(void * this, uint param_1)
 * body: 0045dcc0-0045de04
 */

void __thiscall FUN_0045dcc0(void *this,uint param_1)

{
  undefined4 uVar1;
  int local_28;
  int local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_0047c98b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)((int)this + 0xc) != 0) {
    ExceptionList = &local_10;
    FUN_00454e20(this);
  }
  if ((int)param_1 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  local_28 = FUN_0046cf20(param_1 << 5);
  local_8 = 0;
  if (local_28 == 0) {
    local_28 = 0;
  }
  else {
    FUN_00403b30(local_28,0x20,param_1,FUN_0045df70);
  }
  local_8 = 0xffffffff;
  *(int *)this = local_28;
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


