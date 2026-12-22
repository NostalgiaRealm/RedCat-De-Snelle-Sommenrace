
/* ==== FUN_0041b6f0 @ 0041b6f0 ==== 
 * signature: int * __thiscall FUN_0041b6f0(void * this, int param_1)
 * body: 0041b6f0-0041b71d
 */

int * __thiscall FUN_0041b6f0(void *this,int param_1)

{
  *(int *)this = param_1;
  if (param_1 != 0) {
    (**(code **)(**(int **)this + 4))(*(undefined4 *)this);
  }
  return this;
}


