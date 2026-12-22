
/* ==== FUN_0041ef10 @ 0041ef10 ==== 
 * signature: int * __thiscall FUN_0041ef10(void * this, int param_1)
 * body: 0041ef10-0041ef1e
 */

int * __thiscall FUN_0041ef10(void *this,int param_1)

{
  *(int *)this = param_1;
  *(int *)((int)this + 4) = param_1 >> 0x1f;
  return this;
}


