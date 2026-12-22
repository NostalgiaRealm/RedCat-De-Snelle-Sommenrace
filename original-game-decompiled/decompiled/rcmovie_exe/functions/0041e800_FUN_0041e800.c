
/* ==== FUN_0041e800 @ 0041e800 ==== 
 * signature: undefined __thiscall FUN_0041e800(void * this, undefined4 * param_1)
 * body: 0041e800-0041e81e
 */

void __thiscall FUN_0041e800(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  return;
}


