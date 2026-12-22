
/* ==== FUN_0041dc10 @ 0041dc10 ==== 
 * signature: int * __thiscall FUN_0041dc10(void * this, int param_1, int * param_2)
 * body: 0041dc10-0041dc4c
 */

int * __thiscall FUN_0041dc10(void *this,int param_1,int *param_2)

{
  *(int *)this = *param_2;
  *(int *)((int)this + 4) = *param_2 + 0x1000;
  *(int *)((int)this + 8) = param_1;
  *(int **)((int)this + 0xc) = param_2;
  return this;
}


