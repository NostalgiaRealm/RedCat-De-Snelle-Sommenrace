
/* ==== FUN_1000e74d @ 1000e74d ==== 
 * signature: undefined4 __stdcall FUN_1000e74d(void)
 * body: 1000e74d-1000e766
 */

undefined4 FUN_1000e74d(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  unaff_EDI[1] = unaff_ESI[1];
  unaff_EDI[2] = unaff_ESI[2];
  return *(undefined4 *)(unaff_EBP + 8);
}


