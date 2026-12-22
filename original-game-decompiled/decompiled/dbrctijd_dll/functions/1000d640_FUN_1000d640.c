
/* ==== FUN_1000d640 @ 1000d640 ==== 
 * signature: undefined4 * __thiscall FUN_1000d640(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1000d640-1000d669
 */

undefined4 * __thiscall FUN_1000d640(void *this,undefined4 param_1,undefined4 param_2)

{
  FUN_100156b3(this,param_1);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x94) = param_2;
  *(undefined ***)this = &PTR_FUN_1001cae0;
  return this;
}


