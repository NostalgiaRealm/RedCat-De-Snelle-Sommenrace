
/* ==== FUN_100179a7 @ 100179a7 ==== 
 * signature: undefined __fastcall FUN_100179a7(int * param_1)
 * body: 100179a7-10017a23
 */

void __fastcall FUN_100179a7(int *param_1)

{
  int iVar1;
  CWinThread *pCVar2;
  uint uVar3;
  
  iVar1 = FUN_10019ba4();
  if ((*(int *)(iVar1 + 4) != 0) && (*(int **)(*(int *)(iVar1 + 4) + 0x1c) == param_1)) {
    FUN_10015b00(0x1002da48);
  }
  iVar1 = FUN_10019ba4();
  if (*(char *)(iVar1 + 0x14) == '\0') {
    pCVar2 = AfxGetThread();
    if (pCVar2 != (CWinThread *)0x0) {
      pCVar2 = AfxGetThread();
      if (*(int **)(pCVar2 + 0x1c) == param_1) {
        iVar1 = FUN_10019847();
        if (*(code **)(iVar1 + 0x1c) != (code *)0x0) {
          (**(code **)(iVar1 + 0x1c))();
        }
      }
    }
  }
  uVar3 = FUN_10015bb3((int)param_1);
  if ((uVar3 & 0x40000000) == 0) {
    FUN_1001769c((HWND)param_1[7],0x15,0,0,1,1);
  }
  FUN_100160e9(param_1);
  return;
}


