
/* ==== FUN_0048feec @ 0048feec ==== 
 * signature: undefined __stdcall FUN_0048feec(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 0048feec-0048ff55
 */

void FUN_0048feec(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  int local_20;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004a0b48;
  pcStack_10 = FUN_004937f4;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  for (local_20 = 0; local_20 < param_3; local_20 = local_20 + 1) {
    (*(code *)param_4)();
  }
  local_8 = 0xffffffff;
  FUN_0048ff56();
  ExceptionList = local_14;
  return;
}


