
/* ==== FUN_00475886 @ 00475886 ==== 
 * signature: undefined1[10] __stdcall FUN_00475886(void)
 * body: 00475886-00475898
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_00475886(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_004a4d60;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


