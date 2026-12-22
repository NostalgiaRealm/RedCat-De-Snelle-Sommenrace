
/* ==== FUN_00432a30 @ 00432a30 ==== 
 * signature: int * __thiscall FUN_00432a30(void * this, int * param_1)
 * body: 00432a30-00432a52
 */

int * __thiscall FUN_00432a30(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return param_1;
}


