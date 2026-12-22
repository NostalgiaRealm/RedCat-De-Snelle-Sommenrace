
/* ==== FUN_00439dc0 @ 00439dc0 ==== 
 * signature: undefined4 * __thiscall FUN_00439dc0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00439dc0-00439e2a
 */

undefined4 * __thiscall FUN_00439dc0(void *this,undefined4 param_1,undefined4 param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0048196b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00439660(this);
  local_4 = 0;
  *(undefined4 *)((int)this + 8) = 2;
  *(undefined4 *)((int)this + 0x174) = param_1;
  *(undefined4 *)((int)this + 0x4c) = 4;
  *(undefined4 **)((int)this + 0x50) = (undefined4 *)((int)this + 0x174);
  *(undefined4 *)((int)this + 0x28) = param_2;
  FUN_004399c0(this,3);
  ExceptionList = local_c;
  return this;
}


