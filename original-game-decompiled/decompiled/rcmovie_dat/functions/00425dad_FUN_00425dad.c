
/* ==== FUN_00425dad @ 00425dad ==== 
 * signature: undefined4 __stdcall FUN_00425dad(void)
 * body: 00425dad-00425dc6
 */

undefined4 FUN_00425dad(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}


