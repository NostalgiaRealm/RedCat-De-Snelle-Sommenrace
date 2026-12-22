
/* ==== FUN_00435900 @ 00435900 ==== 
 * signature: undefined4 * __thiscall FUN_00435900(void * this, int * param_1)
 * body: 00435900-00435957
 */

undefined4 * __thiscall FUN_00435900(void *this,int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a8d8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  local_4 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1);
  }
  ExceptionList = pvStack_c;
  return this;
}


