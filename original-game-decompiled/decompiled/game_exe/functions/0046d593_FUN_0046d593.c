
/* ==== FUN_0046d593 @ 0046d593 ==== 
 * signature: undefined __stdcall FUN_0046d593(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 0046d593-0046d59f
 */

void FUN_0046d593(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &DAT_0047df88;
  pcStack_10 = FUN_00470d64;
  pvStack_14 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_14;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*(code *)param_4)();
  }
  ExceptionList = pvStack_14;
  return;
}


