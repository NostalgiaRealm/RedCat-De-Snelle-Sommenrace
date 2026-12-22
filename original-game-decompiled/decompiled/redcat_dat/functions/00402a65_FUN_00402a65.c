
/* ==== FUN_00402a65 @ 00402a65 ==== 
 * signature: undefined4 __stdcall FUN_00402a65(void)
 * body: 00402a65-00402a7a
 */

undefined4 FUN_00402a65(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}


