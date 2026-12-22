
/* ==== FUN_10019425 @ 10019425 ==== 
 * signature: undefined __stdcall FUN_10019425(int param_1)
 * body: 10019425-10019494
 */

void FUN_10019425(int param_1)

{
  int *piVar1;
  
  if (DAT_1002da04 == 0) {
    FUN_100193e0();
  }
  if (DAT_1002da00 == 0) {
    piVar1 = (int *)(&DAT_1002d80c + param_1 * 4);
    if (*(int *)(&DAT_1002d80c + param_1 * 4) == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1002d850);
      if (*piVar1 == 0) {
        InitializeCriticalSection((LPCRITICAL_SECTION)(&DAT_1002d868 + param_1 * 0x18));
        *piVar1 = *piVar1 + 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1002d850);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_1002d868 + param_1 * 0x18));
  }
  return;
}


