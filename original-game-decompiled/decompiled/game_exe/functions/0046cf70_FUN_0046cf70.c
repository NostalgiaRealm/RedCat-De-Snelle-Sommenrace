
/* ==== FUN_0046cf70 @ 0046cf70 ==== 
 * signature: undefined __stdcall FUN_0046cf70(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 0046cf70-0046cf76
 */

void FUN_0046cf70(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0046cf75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


