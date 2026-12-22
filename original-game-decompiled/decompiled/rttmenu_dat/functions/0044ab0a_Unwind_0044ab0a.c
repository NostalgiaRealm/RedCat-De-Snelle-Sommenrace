
/* ==== Unwind@0044ab0a @ 0044ab0a ==== 
 * signature: undefined __stdcall Unwind@0044ab0a(void)
 * body: 0044ab0a-0044ab30
 */

void Unwind_0044ab0a(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + 0xc) == 0) {
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
  }
  else {
    *(int *)(unaff_EBP + -0x44) = *(int *)(unaff_EBP + 0xc) + 0x21;
  }
  FUN_00433e70(*(int *)(unaff_EBP + -0x44));
  return;
}


