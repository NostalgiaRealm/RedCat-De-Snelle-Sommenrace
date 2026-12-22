
/* ==== FUN_0045af50 @ 0045af50 ==== 
 * signature: undefined __thiscall FUN_0045af50(void * this, int param_1)
 * body: 0045af50-0045af69
 */

void __thiscall FUN_0045af50(void *this,int param_1)

{
  if (((param_1 != 0) && (param_1 != 1)) && (param_1 != 3)) {
    param_1 = *(int *)this;
  }
  *(int *)((int)this + 4) = param_1;
  return;
}


