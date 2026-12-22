
/* ==== FUN_1001a2c0 @ 1001a2c0 ==== 
 * signature: undefined __stdcall FUN_1001a2c0(void)
 * body: 1001a2c0-1001a2e8
 */

void FUN_1001a2c0(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_1000e5ac();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_1001d244;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_1001899a((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


