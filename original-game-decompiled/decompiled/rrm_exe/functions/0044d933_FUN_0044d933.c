
/* ==== FUN_0044d933 @ 0044d933 ==== 
 * signature: undefined __stdcall FUN_0044d933(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 0044d933-0044d939
 */

void FUN_0044d933(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0044d938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


