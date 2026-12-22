
/* ==== FUN_00439f00 @ 00439f00 ==== 
 * signature: undefined4 * __thiscall FUN_00439f00(void * this, undefined4 param_1)
 * body: 00439f00-00439f9b
 */

undefined4 * __thiscall FUN_00439f00(void *this,undefined4 param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0048198f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00439660(this);
  *(undefined4 *)((int)this + 0x5c) = 30000;
  *(undefined4 *)((int)this + 100) = 30000;
  *(undefined4 *)((int)this + 0x54) = 0x14;
  *(undefined4 **)((int)this + 0x48) = (undefined4 *)((int)this + 0x54);
  *(undefined4 *)((int)this + 0x174) = 10000;
  *(undefined4 **)((int)this + 0x50) = (undefined4 *)((int)this + 0x174);
  local_4 = 0;
  *(undefined4 *)((int)this + 8) = 1;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 1000000;
  *(undefined4 *)((int)this + 0x4c) = 0x10;
  *(undefined4 *)((int)this + 0x28) = param_1;
  FUN_004399c0(this,3);
  ExceptionList = local_c;
  return this;
}


