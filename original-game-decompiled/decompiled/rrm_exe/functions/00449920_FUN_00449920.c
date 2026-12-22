
/* ==== FUN_00449920 @ 00449920 ==== 
 * signature: void * __thiscall FUN_00449920(void * this, int * param_1)
 * body: 00449920-00449986
 */

void * __thiscall FUN_00449920(void *this,int *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0045aa28;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 4))(param_1);
  }
  FUN_00449990(this,piVar1);
  local_4 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))();
  }
  ExceptionList = pvStack_c;
  return this;
}


