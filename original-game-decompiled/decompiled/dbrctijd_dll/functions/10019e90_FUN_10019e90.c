
/* ==== FUN_10019e90 @ 10019e90 ==== 
 * signature: undefined __stdcall FUN_10019e90(void)
 * body: 10019e90-10019eb8
 */

void FUN_10019e90(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_1000e5ac();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_1001ca30;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_100190c2((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


