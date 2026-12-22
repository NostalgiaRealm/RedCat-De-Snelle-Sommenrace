
/* ==== FUN_0046cf30 @ 0046cf30 ==== 
 * signature: undefined __stdcall FUN_0046cf30(undefined * UNRECOVERED_JUMPTABLE)
 * body: 0046cf30-0046cf5c
 */

void FUN_0046cf30(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x0046cf5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


