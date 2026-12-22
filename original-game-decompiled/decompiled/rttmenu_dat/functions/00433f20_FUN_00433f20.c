
/* ==== FUN_00433f20 @ 00433f20 ==== 
 * signature: int * __thiscall FUN_00433f20(void * this, int * param_1)
 * body: 00433f20-00433f43
 */

int * __thiscall FUN_00433f20(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x24);
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return param_1;
}


