
/* ==== FUN_0043ef16 @ 0043ef16 ==== 
 * signature: undefined __stdcall FUN_0043ef16(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 0043ef16-0043ef1c
 */

void FUN_0043ef16(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0043ef1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


