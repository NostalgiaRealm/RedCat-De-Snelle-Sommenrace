
/* ==== FUN_0043ef0f @ 0043ef0f ==== 
 * signature: undefined __stdcall FUN_0043ef0f(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 0043ef0f-0043ef15
 */

void FUN_0043ef0f(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0043ef14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


