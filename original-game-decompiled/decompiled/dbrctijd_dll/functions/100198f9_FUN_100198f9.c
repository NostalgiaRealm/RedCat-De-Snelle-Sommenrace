
/* ==== FUN_100198f9 @ 100198f9 ==== 
 * signature: undefined __stdcall FUN_100198f9(void)
 * body: 100198f9-1001996c
 */

void FUN_100198f9(void)

{
  int *piVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_1000e5ac();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_1001c8b0;
  piVar1 = (int *)extraout_ECX[0x33];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x58))();
    if ((int *)extraout_ECX[0x33] != (int *)0x0) {
      (**(code **)(*(int *)extraout_ECX[0x33] + 4))(1);
    }
  }
  if ((HHOOK)extraout_ECX[0xc] != (HHOOK)0x0) {
    UnhookWindowsHookEx((HHOOK)extraout_ECX[0xc]);
  }
  if ((HHOOK)extraout_ECX[0xb] != (HHOOK)0x0) {
    UnhookWindowsHookEx((HHOOK)extraout_ECX[0xb]);
  }
  if ((LPVOID)extraout_ECX[3] != (LPVOID)0x0) {
    FUN_1000ea83((LPVOID)extraout_ECX[3]);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


