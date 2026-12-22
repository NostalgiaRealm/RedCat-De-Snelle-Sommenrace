
/* ==== FUN_004376e0 @ 004376e0 ==== 
 * signature: undefined __stdcall FUN_004376e0(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 004376e0-00437719
 */

void FUN_004376e0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  DWORD DVar1;
  
  *param_2 = param_3;
  DVar1 = GetCurrentThreadId();
  param_2[1] = DVar1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x34));
  param_2[2] = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 **)(param_1 + 0x68) = param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x34));
  return;
}


