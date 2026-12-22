
/* ==== FUN_00439d30 @ 00439d30 ==== 
 * signature: undefined4 * __thiscall FUN_00439d30(void * this, undefined4 param_1)
 * body: 00439d30-00439db0
 */

undefined4 * __thiscall FUN_00439d30(void *this,undefined4 param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00481959;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00439660(this);
  local_4 = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 **)((int)this + 0x50) = (undefined4 *)((int)this + 0x174);
  *(undefined4 *)((int)this + 0x174) = param_1;
  *(undefined4 *)((int)this + 8) = 2;
  *(undefined4 *)((int)this + 0x54) = 0x14;
  *(undefined4 **)((int)this + 0x48) = (undefined4 *)((int)this + 0x54);
  *(undefined4 *)((int)this + 0x4c) = 4;
  *(undefined4 *)((int)this + 0x28) = 1000000;
  FUN_004399c0(this,3);
  ExceptionList = local_c;
  return this;
}


