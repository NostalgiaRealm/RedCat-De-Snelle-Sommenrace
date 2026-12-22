
/* ==== FUN_0044bd00 @ 0044bd00 ==== 
 * signature: int * __thiscall FUN_0044bd00(void * this, int param_1)
 * body: 0044bd00-0044bd18
 */

int * __thiscall FUN_0044bd00(void *this,int param_1)

{
  *(int *)this = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  return this;
}


