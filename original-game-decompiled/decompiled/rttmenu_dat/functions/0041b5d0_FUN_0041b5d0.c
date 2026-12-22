
/* ==== FUN_0041b5d0 @ 0041b5d0 ==== 
 * signature: int * __thiscall FUN_0041b5d0(void * this, int * param_1)
 * body: 0041b5d0-0041b601
 */

int * __thiscall FUN_0041b5d0(void *this,int *param_1)

{
  *(int *)this = *param_1;
  if (*(int *)this != 0) {
    (**(code **)(**(int **)this + 4))(*(undefined4 *)this);
  }
  return this;
}


