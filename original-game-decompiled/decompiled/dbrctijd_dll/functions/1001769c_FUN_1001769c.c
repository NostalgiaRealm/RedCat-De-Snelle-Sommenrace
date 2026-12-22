
/* ==== FUN_1001769c @ 1001769c ==== 
 * signature: undefined __stdcall FUN_1001769c(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4, int param_5, int param_6)
 * body: 1001769c-10017718
 */

void FUN_1001769c(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4,int param_5,int param_6)

{
  HWND hWnd;
  int iVar1;
  HWND pHVar2;
  
  for (hWnd = GetTopWindow(param_1); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
    if (param_6 == 0) {
      SendMessageA(hWnd,param_2,param_3,param_4);
    }
    else {
      iVar1 = FUN_100161a9((uint)hWnd);
      if (iVar1 != 0) {
        FUN_10015fc1();
      }
    }
    if (param_5 != 0) {
      pHVar2 = GetTopWindow(hWnd);
      if (pHVar2 != (HWND)0x0) {
        FUN_1001769c(hWnd,param_2,param_3,param_4,param_5,param_6);
      }
    }
  }
  return;
}


