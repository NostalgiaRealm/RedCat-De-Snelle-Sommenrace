
/* ==== FUN_1000575f @ 1000575f ==== 
 * signature: undefined4 __stdcall FUN_1000575f(void)
 * body: 1000575f-10005788
 */

undefined4 FUN_1000575f(void)

{
  int unaff_EBP;
  VARIANTARG *unaff_retaddr;
  
  VariantClear(unaff_retaddr);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000bbf0((undefined4 *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0;
}


