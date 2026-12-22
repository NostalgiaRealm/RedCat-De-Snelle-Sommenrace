
/* ==== FUN_1000d5f3 @ 1000d5f3 ==== 
 * signature: undefined4 * __thiscall FUN_1000d5f3(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1000d5f3-1000d61c
 */

undefined4 * __thiscall FUN_1000d5f3(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_100156b3(this,param_1);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x94) = param_2;
  *(undefined ***)this = &PTR_FUN_1001cac8;
  return this;
}


