
/* ==== Unwind@0045a223 @ 0045a223 ==== 
 * signature: undefined __stdcall Unwind@0045a223(void)
 * body: 0045a223-0045a249
 */

void Unwind_0045a223(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0xc) == 0) {
    *(undefined4 *)(unaff_EBP + -0x48) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + 0xc) + 0x51;
  }
  FUN_0044b660(*(int **)(unaff_EBP + -0x48));
  return;
}


