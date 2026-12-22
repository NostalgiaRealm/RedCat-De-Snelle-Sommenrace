
/* ==== FUN_1000db50 @ 1000db50 ==== 
 * signature: undefined __stdcall FUN_1000db50(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 1000db50-1000db56
 */

void FUN_1000db50(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1000db55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


