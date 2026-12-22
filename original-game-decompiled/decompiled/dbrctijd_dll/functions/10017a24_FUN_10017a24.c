
/* ==== FUN_10017a24 @ 10017a24 ==== 
 * signature: undefined __fastcall FUN_10017a24(CWnd * param_1)
 * body: 10017a24-10017a76
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_10017a24(CWnd *param_1)

{
  int iVar1;
  CWinThread *pCVar2;
  
  iVar1 = FUN_10019ba4();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    iVar1 = FUN_10019847();
    pCVar2 = AfxGetThread();
    if (pCVar2 != (CWinThread *)0x0) {
      pCVar2 = AfxGetThread();
      if ((*(CWnd **)(pCVar2 + 0x1c) == param_1) && (*(code **)(iVar1 + 0x24) != (code *)0x0)) {
        (**(code **)(iVar1 + 0x24))();
      }
    }
  }
  _DAT_1002dc44 = 0;
  CWnd::OnDisplayChange(param_1,0,0);
  return;
}


