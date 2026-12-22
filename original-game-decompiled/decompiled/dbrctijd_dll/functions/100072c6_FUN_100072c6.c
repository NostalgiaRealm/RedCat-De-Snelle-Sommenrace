
/* ==== FUN_100072c6 @ 100072c6 ==== 
 * signature: undefined4 __stdcall FUN_100072c6(void)
 * body: 100072c6-100072c9
 */

undefined4 FUN_100072c6(void)

{
  int unaff_EBP;
  
  VariantClear((VARIANTARG *)(unaff_EBP + -0x28));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000bbf0((undefined4 *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0;
}


