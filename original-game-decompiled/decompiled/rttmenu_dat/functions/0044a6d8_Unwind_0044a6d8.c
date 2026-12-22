
/* ==== Unwind@0044a6d8 @ 0044a6d8 ==== 
 * signature: undefined __stdcall Unwind@0044a6d8(void)
 * body: 0044a6d8-0044a6fe
 */

void Unwind_0044a6d8(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x14) == 0) {
    *(undefined4 *)(unaff_EBP + -0x58) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x58) = *(int *)(unaff_EBP + -0x14) + 0x24;
  }
  FUN_0043bb30(*(int **)(unaff_EBP + -0x58));
  return;
}


