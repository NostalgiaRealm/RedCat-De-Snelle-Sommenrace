
/* ==== FUN_0041bb90 @ 0041bb90 ==== 
 * signature: undefined4 * __thiscall FUN_0041bb90(void * this, undefined4 * param_1)
 * body: 0041bb90-0041bbc2
 */

undefined4 * __thiscall FUN_0041bb90(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = 0;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(param_1,&DAT_0044c888,this);
  }
  return this;
}


