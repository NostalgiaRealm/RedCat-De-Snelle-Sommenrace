
/* ==== FUN_00472d6d @ 00472d6d ==== 
 * signature: undefined4 __stdcall FUN_00472d6d(void)
 * body: 00472d6d-00472d86
 */

undefined4 FUN_00472d6d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}


