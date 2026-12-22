
/* ==== FUN_0041f460 @ 0041f460 ==== 
 * signature: int * __thiscall FUN_0041f460(void * this, int * param_1)
 * body: 0041f460-0041f47a
 */

int * __thiscall FUN_0041f460(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return this;
}


