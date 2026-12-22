
/* ==== FUN_00471e7f @ 00471e7f ==== 
 * signature: undefined __stdcall FUN_00471e7f(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 00471e7f-00471e7f
 */

void FUN_00471e7f(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_00483f90;
  pcStack_10 = FUN_00475aa4;
  pvStack_14 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_14;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*(code *)param_4)();
  }
  uStack_8 = 0xffffffff;
  FUN_00471ef9();
  ExceptionList = pvStack_14;
  return;
}


