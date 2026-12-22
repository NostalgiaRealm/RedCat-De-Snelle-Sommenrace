
/* ==== FUN_004900b4 @ 004900b4 ==== 
 * signature: undefined __stdcall FUN_004900b4(undefined * UNRECOVERED_JUMPTABLE)
 * body: 004900b4-004900e0
 */

void FUN_004900b4(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x004900df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


