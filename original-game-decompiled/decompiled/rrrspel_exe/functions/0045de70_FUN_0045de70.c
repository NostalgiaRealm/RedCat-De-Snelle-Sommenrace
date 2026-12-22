
/* ==== FUN_0045de70 @ 0045de70 ==== 
 * signature: undefined __thiscall FUN_0045de70(void * this, uint param_1)
 * body: 0045de70-0045dfd0
 */

void __thiscall FUN_0045de70(void *this,uint param_1)

{
  undefined4 uVar1;
  uint *local_28;
  int local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00481d3b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)((int)this + 0xc) != 0) {
    ExceptionList = &local_10;
    FUN_0045dfe0(this);
  }
  if ((int)param_1 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  local_28 = (uint *)FUN_004718b0(param_1 * 0xbc + 4);
  local_8 = 0;
  if (local_28 == (uint *)0x0) {
    local_28 = (uint *)0x0;
  }
  else {
    *local_28 = param_1;
    FUN_00471de0(local_28 + 1,0xbc,param_1,FUN_0045a70f);
    local_28 = local_28 + 1;
  }
  local_8 = 0xffffffff;
  *(uint **)this = local_28;
  *(uint *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  uVar1 = FUN_004718b0(param_1);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  *(undefined4 *)((int)this + 0xc) = 1;
  for (local_14 = 0; local_14 < (int)param_1; local_14 = local_14 + 1) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + local_14) = 0;
  }
  ExceptionList = local_10;
  return;
}


