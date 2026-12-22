
/* ==== FUN_0044d92c @ 0044d92c ==== 
 * signature: undefined __stdcall FUN_0044d92c(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 0044d92c-0044d932
 */

void FUN_0044d92c(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0044d931. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


