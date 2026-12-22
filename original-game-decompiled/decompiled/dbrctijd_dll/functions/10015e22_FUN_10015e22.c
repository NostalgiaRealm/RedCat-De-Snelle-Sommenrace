
/* ==== FUN_10015e22 @ 10015e22 ==== 
 * signature: undefined4 * __thiscall FUN_10015e22(void * this, undefined4 param_1)
 * body: 10015e22-10015e4d
 */

undefined4 * __thiscall FUN_10015e22(void *this,undefined4 param_1)

{
  FUN_100183a3((int)this);
  *(undefined ***)this = &PTR_FUN_1001cee8;
  _memset((undefined4 *)((int)this + 0x1c),0,0x20);
  *(undefined4 *)((int)this + 0x1c) = param_1;
  return this;
}


