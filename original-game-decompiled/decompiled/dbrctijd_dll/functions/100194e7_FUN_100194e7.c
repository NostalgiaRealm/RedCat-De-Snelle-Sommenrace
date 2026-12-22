
/* ==== FUN_100194e7 @ 100194e7 ==== 
 * signature: undefined __stdcall FUN_100194e7(HLOCAL param_1)
 * body: 100194e7-100194fa
 */

void FUN_100194e7(HLOCAL param_1)

{
  if (param_1 != (HLOCAL)0x0) {
    LocalFree(param_1);
  }
  return;
}


