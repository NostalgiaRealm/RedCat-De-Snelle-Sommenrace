
/* ==== FUN_004718c0 @ 004718c0 ==== 
 * signature: undefined __stdcall FUN_004718c0(undefined * UNRECOVERED_JUMPTABLE)
 * body: 004718c0-004718ec
 */

void FUN_004718c0(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x004718eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


