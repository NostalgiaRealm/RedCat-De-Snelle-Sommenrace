
/* ==== FUN_004707d5 @ 004707d5 ==== 
 * signature: undefined __stdcall FUN_004707d5(void)
 * body: 004707d5-004707f4
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_004707d5(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x4707dd;
  FUN_00470880();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return;
}


