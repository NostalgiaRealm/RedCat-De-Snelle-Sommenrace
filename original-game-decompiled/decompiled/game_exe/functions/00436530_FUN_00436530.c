
/* ==== FUN_00436530 @ 00436530 ==== 
 * signature: undefined4 * __thiscall FUN_00436530(void * this, undefined4 param_1)
 * body: 00436530-00436592
 */

undefined4 * __thiscall FUN_00436530(void *this,undefined4 param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0047c453;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00435ac0(this);
  local_4 = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 8) = 6;
  *(undefined4 *)((int)this + 0x24) = 0x12;
  *(undefined4 *)((int)this + 0x28) = param_1;
  FUN_00435e20(this,3);
  ExceptionList = local_c;
  return this;
}


