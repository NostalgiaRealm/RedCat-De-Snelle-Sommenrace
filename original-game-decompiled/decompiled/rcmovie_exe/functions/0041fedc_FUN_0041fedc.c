
/* ==== FUN_0041fedc @ 0041fedc ==== 
 * signature: undefined __stdcall FUN_0041fedc(undefined * UNRECOVERED_JUMPTABLE)
 * body: 0041fedc-0041ff08
 */

void FUN_0041fedc(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x0041ff07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


