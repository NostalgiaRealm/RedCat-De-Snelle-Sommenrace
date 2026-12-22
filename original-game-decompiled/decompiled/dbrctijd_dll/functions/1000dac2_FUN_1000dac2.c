
/* ==== FUN_1000dac2 @ 1000dac2 ==== 
 * signature: undefined __stdcall FUN_1000dac2(void)
 * body: 1000dac2-1000daea
 */

void FUN_1000dac2(void)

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


