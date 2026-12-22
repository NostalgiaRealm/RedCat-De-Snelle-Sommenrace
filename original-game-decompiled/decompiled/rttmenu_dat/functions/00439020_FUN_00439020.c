
/* ==== FUN_00439020 @ 00439020 ==== 
 * signature: int * __thiscall FUN_00439020(void * this, int * param_1)
 * body: 00439020-00439043
 */

int * __thiscall FUN_00439020(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return param_1;
}


