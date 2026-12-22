
/* ==== FUN_1000d44f @ 1000d44f ==== 
 * signature: undefined4 * __thiscall FUN_1000d44f(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1000d44f-1000d478
 */

undefined4 * __thiscall FUN_1000d44f(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_100156b3(this,param_1);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x94) = param_2;
  *(undefined ***)this = &PTR_FUN_1001c838;
  return this;
}


