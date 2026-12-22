
/* ==== FUN_0043b150 @ 0043b150 ==== 
 * signature: undefined4 * __thiscall FUN_0043b150(void * this, int * param_1)
 * body: 0043b150-0043b168
 */

undefined4 * __thiscall FUN_0043b150(void *this,int *param_1)

{
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  return this;
}


