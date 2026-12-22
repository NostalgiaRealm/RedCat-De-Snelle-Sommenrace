
/* ==== FUN_00443ce0 @ 00443ce0 ==== 
 * signature: undefined4 * __thiscall FUN_00443ce0(void * this, undefined4 * param_1)
 * body: 00443ce0-00443d01
 */

undefined4 * __thiscall FUN_00443ce0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = 0;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(param_1,&DAT_0045c3f8,this);
  }
  return this;
}


