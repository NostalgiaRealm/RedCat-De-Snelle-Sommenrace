
/* ==== FUN_100072ca @ 100072ca ==== 
 * signature: undefined4 __stdcall FUN_100072ca(void)
 * body: 100072ca-100072f3
 */

undefined4 FUN_100072ca(void)

{
  int unaff_EBP;
  VARIANTARG *unaff_retaddr;
  
  VariantClear(unaff_retaddr);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000bbf0((undefined4 *)(unaff_EBP + -0x14));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0;
}


