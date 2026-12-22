
/* ==== FUN_100169b2 @ 100169b2 ==== 
 * signature: BOOL __fastcall FUN_100169b2(CWnd * param_1)
 * body: 100169b2-100169fe
 */

BOOL __fastcall FUN_100169b2(CWnd *param_1)

{
  int iVar1;
  BOOL BVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0;
  }
  iVar1 = FUN_10016110();
  iVar1 = FUN_100154d8((void *)(iVar1 + 4),*(uint *)(param_1 + 0x1c));
  if (*(int **)(param_1 + 0x38) == (int *)0x0) {
    BVar2 = DestroyWindow(*(HWND *)(param_1 + 0x1c));
  }
  else {
    BVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x50))();
  }
  if (iVar1 == 0) {
    CWnd::Detach(param_1);
  }
  return BVar2;
}


