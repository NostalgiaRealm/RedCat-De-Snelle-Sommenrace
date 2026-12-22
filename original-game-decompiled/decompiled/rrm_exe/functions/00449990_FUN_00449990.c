
/* ==== FUN_00449990 @ 00449990 ==== 
 * signature: undefined4 * __thiscall FUN_00449990(void * this, int * param_1)
 * body: 00449990-004499e7
 */

undefined4 * __thiscall FUN_00449990(void *this,int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0045aa48;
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


