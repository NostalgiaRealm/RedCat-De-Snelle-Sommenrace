
/* ==== FUN_1001688f @ 1001688f ==== 
 * signature: undefined __fastcall FUN_1001688f(CWnd * param_1)
 * body: 1001688f-100169a0
 */

void __fastcall FUN_1001688f(CWnd *param_1)

{
  bool bVar1;
  CWinThread *pCVar2;
  int iVar3;
  undefined3 extraout_var;
  LONG LVar4;
  LONG LVar5;
  int *piVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  pCVar2 = AfxGetThread();
  if (pCVar2 == (CWinThread *)0x0) goto LAB_100168da;
  if (*(CWnd **)(pCVar2 + 0x1c) == param_1) {
    iVar3 = FUN_10019ba4();
    if (*(char *)(iVar3 + 0x14) == '\0') {
      iVar3 = FUN_10019ba4();
      if (pCVar2 == *(CWinThread **)(iVar3 + 4)) {
        bVar1 = FUN_10019326();
        if (CONCAT31(extraout_var,bVar1) == 0) goto LAB_100168cf;
      }
      AfxPostQuitMessage(0);
    }
LAB_100168cf:
    *(undefined4 *)(pCVar2 + 0x1c) = 0;
  }
  if (*(CWnd **)(pCVar2 + 0x20) == param_1) {
    *(undefined4 *)(pCVar2 + 0x20) = 0;
  }
LAB_100168da:
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x50))();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 4))(1);
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (((byte)param_1[0x24] & 1) != 0) {
    iVar3 = FUN_1001996d();
    iVar3 = *(int *)(iVar3 + 0xcc);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x1c) != 0)) {
      _memset(&local_30,0,0x2c);
      local_28 = *(undefined4 *)(param_1 + 0x1c);
      local_30 = 0x28;
      local_2c = 1;
      local_24 = local_28;
      SendMessageA(*(HWND *)(iVar3 + 0x1c),0x405,0,(LPARAM)&local_30);
    }
  }
  LVar4 = GetWindowLongA(*(HWND *)(param_1 + 0x1c),-4);
  FUN_100160e9((int *)param_1);
  LVar5 = GetWindowLongA(*(HWND *)(param_1 + 0x1c),-4);
  if (LVar5 == LVar4) {
    piVar6 = (int *)(**(code **)(*(int *)param_1 + 0x80))();
    if (*piVar6 != 0) {
      SetWindowLongA(*(HWND *)(param_1 + 0x1c),-4,*piVar6);
    }
  }
  CWnd::Detach(param_1);
  (**(code **)(*(int *)param_1 + 0xa4))();
  return;
}


