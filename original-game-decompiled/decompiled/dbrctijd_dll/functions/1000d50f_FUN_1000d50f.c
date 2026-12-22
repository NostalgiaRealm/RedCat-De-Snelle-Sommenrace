
/* ==== FUN_1000d50f @ 1000d50f ==== 
 * signature: undefined __fastcall FUN_1000d50f(int param_1)
 * body: 1000d50f-1000d536
 */

void __fastcall FUN_1000d50f(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  FUN_1001534e(*(undefined4 **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}


