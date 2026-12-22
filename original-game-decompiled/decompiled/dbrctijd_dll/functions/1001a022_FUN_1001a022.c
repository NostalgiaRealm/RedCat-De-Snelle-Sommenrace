
/* ==== FUN_1001a022 @ 1001a022 ==== 
 * signature: undefined __stdcall FUN_1001a022(void)
 * body: 1001a022-1001a052
 */

void FUN_1001a022(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  FUN_1000e5ac();
  puVar1 = FUN_100194c9(0x10);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_1001a169(puVar1);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


