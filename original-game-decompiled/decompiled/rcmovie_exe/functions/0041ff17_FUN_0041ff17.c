
/* ==== FUN_0041ff17 @ 0041ff17 ==== 
 * signature: undefined __stdcall FUN_0041ff17(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 0041ff17-0041ff1d
 */

void FUN_0041ff17(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0041ff1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


