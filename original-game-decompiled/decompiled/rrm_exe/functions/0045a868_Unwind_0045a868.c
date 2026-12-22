
/* ==== Unwind@0045a868 @ 0045a868 ==== 
 * signature: undefined __stdcall Unwind@0045a868(void)
 * body: 0045a868-0045a88e
 */

void Unwind_0045a868(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x14) == 0) {
    *(undefined4 *)(unaff_EBP + -0x58) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x58) = *(int *)(unaff_EBP + -0x14) + 0x24;
  }
  FUN_0044b660(*(int **)(unaff_EBP + -0x58));
  return;
}


