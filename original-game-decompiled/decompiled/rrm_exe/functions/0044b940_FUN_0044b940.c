
/* ==== FUN_0044b940 @ 0044b940 ==== 
 * signature: int * __thiscall FUN_0044b940(void * this, int * param_1)
 * body: 0044b940-0044b9b6
 */

int * __thiscall FUN_0044b940(void *this,int *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045acaf;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  ExceptionList = &pvStack_c;
  if (piVar1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  local_4 = 1;
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  local_4 = local_4 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  ExceptionList = pvStack_c;
  return param_1;
}


