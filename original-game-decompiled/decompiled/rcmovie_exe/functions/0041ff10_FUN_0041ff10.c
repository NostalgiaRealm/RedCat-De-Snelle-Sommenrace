
/* ==== FUN_0041ff10 @ 0041ff10 ==== 
 * signature: undefined __stdcall FUN_0041ff10(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 0041ff10-0041ff16
 */

void FUN_0041ff10(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0041ff15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


