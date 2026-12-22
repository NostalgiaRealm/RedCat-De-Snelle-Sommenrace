
/* ==== FUN_0041bc80 @ 0041bc80 ==== 
 * signature: undefined4 * __thiscall FUN_0041bc80(void * this, undefined4 * param_1)
 * body: 0041bc80-0041bcb2
 */

undefined4 * __thiscall FUN_0041bc80(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = 0;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(param_1,&DAT_0044c898,this);
  }
  return this;
}


