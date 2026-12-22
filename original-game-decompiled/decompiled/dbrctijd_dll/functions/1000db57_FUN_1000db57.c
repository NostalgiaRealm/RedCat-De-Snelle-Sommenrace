
/* ==== FUN_1000db57 @ 1000db57 ==== 
 * signature: undefined __stdcall FUN_1000db57(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 1000db57-1000db5d
 */

void FUN_1000db57(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1000db5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


