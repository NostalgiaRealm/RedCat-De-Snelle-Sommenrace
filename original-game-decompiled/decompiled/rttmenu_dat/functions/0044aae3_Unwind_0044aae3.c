
/* ==== Unwind@0044aae3 @ 0044aae3 ==== 
 * signature: undefined __stdcall Unwind@0044aae3(void)
 * body: 0044aae3-0044ab09
 */

void Unwind_0044aae3(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0xc) == 0) {
    *(undefined4 *)(unaff_EBP + -0x48) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + 0xc) + 0x51;
  }
  FUN_0043bb30(*(int **)(unaff_EBP + -0x48));
  return;
}


