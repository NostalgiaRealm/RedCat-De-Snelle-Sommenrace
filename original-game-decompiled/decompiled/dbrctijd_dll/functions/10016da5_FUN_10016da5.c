
/* ==== FUN_10016da5 @ 10016da5 ==== 
 * signature: undefined __stdcall FUN_10016da5(void)
 * body: 10016da5-10016e86
 */

void FUN_10016da5(void)

{
  int iVar1;
  void *pvVar2;
  HWND hWnd;
  BOOL BVar3;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_1000e5ac();
  iVar1 = FUN_10019ba4();
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(iVar1 + 4);
  FUN_10019ba4();
  FUN_10018611();
  iVar1 = *extraout_ECX;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = (**(code **)(iVar1 + 0xb0))();
  if (iVar1 != 0) {
    (**(code **)(*extraout_ECX + 0xf0))();
  }
  SendMessageA((HWND)extraout_ECX[7],0x1f,0,0);
  FUN_1001769c((HWND)extraout_ECX[7],0x1f,0,0,1,1);
  pvVar2 = FUN_100175fb((int)extraout_ECX);
  SendMessageA(*(HWND *)((int)pvVar2 + 0x1c),0x1f,0,0);
  FUN_1001769c(*(HWND *)((int)pvVar2 + 0x1c),0x1f,0,0,1,1);
  hWnd = GetCapture();
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x1f,0,0);
  }
  BVar3 = WinHelpA(*(HWND *)((int)pvVar2 + 0x1c),*(LPCSTR *)(*(int *)(unaff_EBP + -0x10) + 0x8c),
                   *(UINT *)(unaff_EBP + 0xc),*(ULONG_PTR *)(unaff_EBP + 8));
  if (BVar3 == 0) {
    FUN_10019225();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10019ba4();
  FUN_10018626();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


