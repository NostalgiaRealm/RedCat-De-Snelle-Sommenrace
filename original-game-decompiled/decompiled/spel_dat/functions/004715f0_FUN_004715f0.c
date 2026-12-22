
/* ==== FUN_004715f0 @ 004715f0 ==== 
 * signature: undefined4 * __thiscall FUN_004715f0(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 004715f0-0047164a
 */

undefined4 * __thiscall FUN_004715f0(void *this,undefined4 param_1,int param_2,int param_3)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049ec38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00473310(this);
  local_4 = 0;
  FUN_004715d0((int)this);
  FUN_004716b0(this,param_1,param_2,param_3);
  ExceptionList = local_c;
  return this;
}


