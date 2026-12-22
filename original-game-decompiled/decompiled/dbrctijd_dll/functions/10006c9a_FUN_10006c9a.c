
/* ==== FUN_10006c9a @ 10006c9a ==== 
 * signature: undefined4 __stdcall FUN_10006c9a(void)
 * body: 10006c9a-10006cc3
 */

undefined4 FUN_10006c9a(void)

{
  int unaff_EBP;
  VARIANTARG *unaff_retaddr;
  
  VariantClear(unaff_retaddr);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000bbf0((undefined4 *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0;
}


