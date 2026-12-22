
/* ==== FUN_10016c6f @ 10016c6f ==== 
 * signature: undefined FUN_10016c6f(void)
 * body: 10016c6f-10016c92
 */

void __fastcall FUN_10016c6f(HWND param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  int *unaff_EDI;
  
  GetMenu(param_1);
  iVar1 = FUN_1001893d();
  piVar2 = (int *)FUN_10016be3(iVar1,*(UINT *)(unaff_ESI + 8));
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))();
  }
  FUN_100160e9(unaff_EDI);
  return;
}


