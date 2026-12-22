
/* ==== FUN_0040c920 @ 0040c920 ==== 
 * signature: undefined4 * __thiscall FUN_0040c920(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040c920-0040c953
 */

undefined4 * __thiscall FUN_0040c920(void *this,undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc) = 0;
  uVar1 = FUN_0048fc95();
  *(int *)((int)this + 0x14) = (int)uVar1 % 7;
  return this;
}


