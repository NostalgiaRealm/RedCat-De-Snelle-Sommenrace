
/* ==== FUN_0041efc0 @ 0041efc0 ==== 
 * signature: int * __thiscall FUN_0041efc0(void * this, int param_1)
 * body: 0041efc0-0041efce
 */

int * __thiscall FUN_0041efc0(void *this,int param_1)

{
  *(int *)this = param_1;
  *(int *)((int)this + 4) = param_1 >> 0x1f;
  return this;
}


