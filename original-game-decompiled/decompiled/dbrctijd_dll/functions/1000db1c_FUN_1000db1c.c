
/* ==== FUN_1000db1c @ 1000db1c ==== 
 * signature: undefined __stdcall FUN_1000db1c(undefined * UNRECOVERED_JUMPTABLE)
 * body: 1000db1c-1000db48
 */

void FUN_1000db1c(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x1000db47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


