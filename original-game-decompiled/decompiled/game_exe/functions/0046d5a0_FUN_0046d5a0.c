
/* ==== FUN_0046d5a0 @ 0046d5a0 ==== 
 * signature: undefined __stdcall FUN_0046d5a0(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 0046d5a0-0046d5df
 */

void FUN_0046d5a0(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0047df88;
  pcStack_10 = FUN_00470d64;
  local_14 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_14;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*(code *)param_4)();
  }
  ExceptionList = local_14;
  return;
}


