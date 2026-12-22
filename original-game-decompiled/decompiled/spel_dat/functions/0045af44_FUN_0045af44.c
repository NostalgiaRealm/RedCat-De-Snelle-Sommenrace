
/* ==== FUN_0045af44 @ 0045af44 ==== 
 * signature: undefined __thiscall FUN_0045af44(void * this, int param_1)
 * body: 0045af44-0045af4f
 */

void __thiscall FUN_0045af44(void *this,int param_1)

{
  if (((param_1 != 0) && (param_1 != 1)) && (param_1 != 3)) {
    param_1 = *(int *)this;
  }
  *(int *)((int)this + 4) = param_1;
  return;
}


