
/* ==== FUN_00471900 @ 00471900 ==== 
 * signature: undefined __stdcall FUN_00471900(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 00471900-00471906
 */

void FUN_00471900(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00471905. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


