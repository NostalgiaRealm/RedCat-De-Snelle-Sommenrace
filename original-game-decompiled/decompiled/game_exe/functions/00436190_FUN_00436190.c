
/* ==== FUN_00436190 @ 00436190 ==== 
 * signature: undefined4 * __thiscall FUN_00436190(void * this, undefined4 param_1)
 * body: 00436190-00436210
 */

undefined4 * __thiscall FUN_00436190(void *this,undefined4 param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0047c3f9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00435ac0(this);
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
  FUN_00435e20(this,3);
  ExceptionList = local_c;
  return this;
}


