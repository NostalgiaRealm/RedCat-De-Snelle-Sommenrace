
/* ==== Unwind@0045a24a @ 0045a24a ==== 
 * signature: undefined __stdcall Unwind@0045a24a(void)
 * body: 0045a24a-0045a270
 */

void Unwind_0045a24a(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0xc) == 0) {
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x44) = *(int *)(unaff_EBP + 0xc) + 0x21;
  }
  FUN_00443710(*(int *)(unaff_EBP + -0x44));
  return;
}


