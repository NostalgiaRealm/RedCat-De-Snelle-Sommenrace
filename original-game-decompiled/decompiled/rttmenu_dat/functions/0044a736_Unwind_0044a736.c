
/* ==== Unwind@0044a736 @ 0044a736 ==== 
 * signature: undefined __stdcall Unwind@0044a736(void)
 * body: 0044a736-0044a75c
 */

void Unwind_0044a736(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x10) + 0x51;
  }
  FUN_0043bb30(*(int **)(unaff_EBP + -0x14));
  return;
}


