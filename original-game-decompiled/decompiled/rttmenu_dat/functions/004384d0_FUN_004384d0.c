
/* ==== FUN_004384d0 @ 004384d0 ==== 
 * signature: undefined __thiscall FUN_004384d0(void * this, int * param_1)
 * body: 004384d0-00438531
 */

void __thiscall FUN_004384d0(void *this,int *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044abf8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 4))(param_1);
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int **)this = param_1;
  local_4 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1);
  }
  ExceptionList = pvStack_c;
  return;
}


