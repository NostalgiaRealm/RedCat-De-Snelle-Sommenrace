
/* ==== FUN_0041ff8c @ 0041ff8c ==== 
 * signature: undefined __stdcall FUN_0041ff8c(undefined * UNRECOVERED_JUMPTABLE)
 * body: 0041ff8c-0041ffb8
 */

void FUN_0041ff8c(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x0041ffb7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


