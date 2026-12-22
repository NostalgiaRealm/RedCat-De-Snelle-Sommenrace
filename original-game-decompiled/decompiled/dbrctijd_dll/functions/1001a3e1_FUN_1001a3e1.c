
/* ==== FUN_1001a3e1 @ 1001a3e1 ==== 
 * signature: undefined __stdcall FUN_1001a3e1(void)
 * body: 1001a3e1-1001a40d
 */

void FUN_1001a3e1(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_1000e5ac();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_1001d1f4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_10018ac7(extraout_ECX + 1);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


