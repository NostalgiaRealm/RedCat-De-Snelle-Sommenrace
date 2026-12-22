
/* ==== FUN_10006c96 @ 10006c96 ==== 
 * signature: undefined4 __stdcall FUN_10006c96(void)
 * body: 10006c96-10006c99
 */

undefined4 FUN_10006c96(void)

{
  int unaff_EBP;
  
  VariantClear((VARIANTARG *)(unaff_EBP + -0x28));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000bbf0((undefined4 *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0;
}


