
/* ==== FUN_00445b80 @ 00445b80 ==== 
 * signature: int * __thiscall FUN_00445b80(void * this, int * param_1)
 * body: 00445b80-00445ba3
 */

int * __thiscall FUN_00445b80(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return param_1;
}


