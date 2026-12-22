
/* ==== FUN_0044e3ac @ 0044e3ac ==== 
 * signature: undefined __stdcall FUN_0044e3ac(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 0044e3ac-0044e415
 */

void FUN_0044e3ac(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  int local_20;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045c998;
  pcStack_10 = FUN_00450578;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  for (local_20 = 0; local_20 < param_3; local_20 = local_20 + 1) {
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_0044e416();
  ExceptionList = local_14;
  return;
}


