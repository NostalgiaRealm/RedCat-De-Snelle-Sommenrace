
/* ==== FUN_1000575b @ 1000575b ==== 
 * signature: undefined4 __stdcall FUN_1000575b(void)
 * body: 1000575b-1000575e
 */

undefined4 FUN_1000575b(void)

{
  int unaff_EBP;
  
  VariantClear((VARIANTARG *)(unaff_EBP + -0x28));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000bbf0((undefined4 *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0;
}


