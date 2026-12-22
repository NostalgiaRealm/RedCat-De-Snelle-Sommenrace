
/* ==== FUN_00475d4b @ 00475d4b ==== 
 * signature: undefined1[10] __stdcall FUN_00475d4b(void)
 * body: 00475d4b-00475d51
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_00475d4b(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_0049d6b0;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


