
/* ==== FUN_10019f3f @ 10019f3f ==== 
 * signature: undefined __stdcall FUN_10019f3f(void)
 * body: 10019f3f-10019f70
 */

void FUN_10019f3f(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  FUN_1000e5ac();
  puVar1 = FUN_10015675(0x3c);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10015de4(puVar1);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


