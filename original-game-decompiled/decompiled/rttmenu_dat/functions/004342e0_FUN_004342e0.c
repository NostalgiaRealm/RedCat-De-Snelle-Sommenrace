
/* ==== FUN_004342e0 @ 004342e0 ==== 
 * signature: int * __thiscall FUN_004342e0(void * this, int * param_1)
 * body: 004342e0-004342fa
 */

int * __thiscall FUN_004342e0(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return this;
}


