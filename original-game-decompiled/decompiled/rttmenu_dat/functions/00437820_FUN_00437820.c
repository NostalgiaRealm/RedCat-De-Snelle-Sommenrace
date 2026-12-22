
/* ==== FUN_00437820 @ 00437820 ==== 
 * signature: undefined4 * __thiscall FUN_00437820(void * this, undefined4 * param_1)
 * body: 00437820-00437841
 */

undefined4 * __thiscall FUN_00437820(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = 0;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(param_1,&DAT_0044cf98,this);
  }
  return this;
}


