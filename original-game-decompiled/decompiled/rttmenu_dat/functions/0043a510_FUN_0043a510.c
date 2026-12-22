
/* ==== FUN_0043a510 @ 0043a510 ==== 
 * signature: undefined4 * __thiscall FUN_0043a510(void * this, int * param_1)
 * body: 0043a510-0043a5a3
 */

undefined4 * __thiscall FUN_0043a510(void *this,int *param_1)

{
  int *local_14;
  void *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044aea8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  local_14 = (int *)0x0;
  ExceptionList = &pvStack_c;
  local_10 = this;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)(param_1,&DAT_0044d0a8,&local_14);
  }
  local_4._0_1_ = 1;
  *(int **)this = local_14;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))(local_14);
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  local_4 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1);
  }
  ExceptionList = pvStack_c;
  return this;
}


