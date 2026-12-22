
/* ==== FUN_00402625 @ 00402625 ==== 
 * signature: undefined4 __stdcall FUN_00402625(void)
 * body: 00402625-0040263a
 */

undefined4 FUN_00402625(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined1 *)(unaff_EDI + 3) = *(undefined1 *)(unaff_ESI + 3);
  *(undefined1 *)(unaff_EDI + 2) = *(undefined1 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}


