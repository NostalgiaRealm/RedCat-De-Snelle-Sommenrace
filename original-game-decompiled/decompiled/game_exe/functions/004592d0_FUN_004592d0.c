
/* ==== FUN_004592d0 @ 004592d0 ==== 
 * signature: undefined4 * __thiscall FUN_004592d0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004592d0-00459302
 */

undefined4 * __thiscall
FUN_004592d0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  return this;
}


