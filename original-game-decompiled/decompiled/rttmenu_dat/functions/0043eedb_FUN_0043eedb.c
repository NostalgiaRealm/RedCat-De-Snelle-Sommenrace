
/* ==== FUN_0043eedb @ 0043eedb ==== 
 * signature: undefined __stdcall FUN_0043eedb(undefined * UNRECOVERED_JUMPTABLE)
 * body: 0043eedb-0043ef07
 */

void FUN_0043eedb(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x0043ef06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


