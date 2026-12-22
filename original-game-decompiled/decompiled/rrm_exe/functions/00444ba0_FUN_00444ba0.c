
/* ==== FUN_00444ba0 @ 00444ba0 ==== 
 * signature: int * __thiscall FUN_00444ba0(void * this, int * param_1)
 * body: 00444ba0-00444bc2
 */

int * __thiscall FUN_00444ba0(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return param_1;
}


