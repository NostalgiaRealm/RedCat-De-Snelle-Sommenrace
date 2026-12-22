
/* ==== FUN_0041b400 @ 0041b400 ==== 
 * signature: undefined4 * __thiscall FUN_0041b400(void * this, int param_1)
 * body: 0041b400-0041b47a
 */

undefined4 * __thiscall FUN_0041b400(void *this,int param_1)

{
  int *local_18;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449de9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0041b4b0(this,param_1);
  local_8 = 0;
  if (param_1 == 0) {
    local_18 = (int *)0x0;
  }
  else {
    local_18 = (int *)(param_1 + 0x3c);
  }
  FUN_0041b640((void *)((int)this + 0x3c),local_18);
  *(undefined ***)this = &PTR_FUN_0044c6cc;
  ExceptionList = local_10;
  return this;
}


