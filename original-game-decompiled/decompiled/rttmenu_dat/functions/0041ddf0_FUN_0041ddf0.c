
/* ==== FUN_0041ddf0 @ 0041ddf0 ==== 
 * signature: undefined4 * __thiscall FUN_0041ddf0(void * this, undefined4 * param_1)
 * body: 0041ddf0-0041de15
 */

undefined4 * __thiscall FUN_0041ddf0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  return this;
}


