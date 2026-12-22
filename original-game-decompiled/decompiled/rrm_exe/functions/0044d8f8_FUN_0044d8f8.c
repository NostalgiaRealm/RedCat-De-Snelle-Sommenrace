
/* ==== FUN_0044d8f8 @ 0044d8f8 ==== 
 * signature: undefined __stdcall FUN_0044d8f8(undefined * UNRECOVERED_JUMPTABLE)
 * body: 0044d8f8-0044d924
 */

void FUN_0044d8f8(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x0044d923. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


