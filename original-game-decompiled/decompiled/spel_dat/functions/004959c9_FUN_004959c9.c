
/* ==== FUN_004959c9 @ 004959c9 ==== 
 * signature: undefined1[10] __stdcall FUN_004959c9(void)
 * body: 004959c9-004959cf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_004959c9(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_004c8b70;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


