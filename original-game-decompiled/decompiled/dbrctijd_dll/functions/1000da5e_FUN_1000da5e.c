
/* ==== FUN_1000da5e @ 1000da5e ==== 
 * signature: undefined __stdcall FUN_1000da5e(void)
 * body: 1000da5e-1000daa5
 */

void FUN_1000da5e(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_1000e5ac();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_1001d0e4;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  FUN_1001833e((int)extraout_ECX);
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_10015417();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10015417();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


