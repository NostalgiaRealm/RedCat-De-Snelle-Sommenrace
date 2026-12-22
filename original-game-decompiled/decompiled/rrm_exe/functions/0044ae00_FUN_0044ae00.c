
/* ==== FUN_0044ae00 @ 0044ae00 ==== 
 * signature: undefined4 * __thiscall FUN_0044ae00(void * this, int * param_1)
 * body: 0044ae00-0044ae18
 */

undefined4 * __thiscall FUN_0044ae00(void *this,int *param_1)

{
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  return this;
}


