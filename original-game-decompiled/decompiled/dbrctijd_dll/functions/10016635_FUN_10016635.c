
/* ==== FUN_10016635 @ 10016635 ==== 
 * signature: undefined __stdcall FUN_10016635(int param_1)
 * body: 10016635-10016680
 */

void FUN_10016635(int param_1)

{
  int iVar1;
  DWORD dwThreadId;
  HHOOK pHVar2;
  
  iVar1 = FUN_100197b2(&DAT_1002da44,FUN_100193a6);
  if (*(int *)(iVar1 + 0x14) != param_1) {
    if (*(int *)(iVar1 + 0x2c) == 0) {
      dwThreadId = GetCurrentThreadId();
      pHVar2 = SetWindowsHookExA(5,FUN_1001643f,(HINSTANCE)0x0,dwThreadId);
      *(HHOOK *)(iVar1 + 0x2c) = pHVar2;
      if (pHVar2 == (HHOOK)0x0) {
        FUN_100152b8();
      }
    }
    *(int *)(iVar1 + 0x14) = param_1;
  }
  return;
}


