
/* ==== FUN_004900ef @ 004900ef ==== 
 * signature: undefined __stdcall FUN_004900ef(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 004900ef-004900f5
 */

void FUN_004900ef(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x004900f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


