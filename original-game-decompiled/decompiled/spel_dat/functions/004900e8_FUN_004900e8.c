
/* ==== FUN_004900e8 @ 004900e8 ==== 
 * signature: undefined __stdcall FUN_004900e8(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 004900e8-004900ee
 */

void FUN_004900e8(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x004900ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


