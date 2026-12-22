
/* ==== FUN_10019f77 @ 10019f77 ==== 
 * signature: int * __stdcall FUN_10019f77(void)
 * body: 10019f77-10019fb6
 */

int * FUN_10019f77(void)

{
  int *piVar1;
  int *piVar2;
  int unaff_EBP;
  
  FUN_1000e5ac();
  piVar1 = FUN_1000d537();
  *(int **)(unaff_EBP + -0x10) = piVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    FUN_10015de4(piVar1);
    *piVar1 = (int)&PTR_FUN_1001cfe4;
    piVar2 = piVar1;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar2;
}


