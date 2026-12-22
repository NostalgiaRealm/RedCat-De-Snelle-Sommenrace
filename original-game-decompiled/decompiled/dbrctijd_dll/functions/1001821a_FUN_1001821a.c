
/* ==== FUN_1001821a @ 1001821a ==== 
 * signature: undefined4 * __stdcall FUN_1001821a(void)
 * body: 1001821a-1001827e
 */

undefined4 * FUN_1001821a(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_1000e5ac();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  CMap<>(extraout_ECX + 1,10);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  CMap<>(extraout_ECX + 8,4);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *extraout_ECX = &PTR_FUN_1001d0e4;
  FUN_100153a7(extraout_ECX + 8,7,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  extraout_ECX[0xf] = *(undefined4 *)(unaff_EBP + 8);
  extraout_ECX[0x10] = *(undefined4 *)(unaff_EBP + 0xc);
  extraout_ECX[0x11] = *(undefined4 *)(unaff_EBP + 0x10);
  return extraout_ECX;
}


