
/* ==== FUN_100193a6 @ 100193a6 ==== 
 * signature: undefined __stdcall FUN_100193a6(void)
 * body: 100193a6-100193d9
 */

void FUN_100193a6(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  FUN_1000e5ac();
  puVar1 = FUN_100194c9(0x118);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_100198c7(puVar1);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


