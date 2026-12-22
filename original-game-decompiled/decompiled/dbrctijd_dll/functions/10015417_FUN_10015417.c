
/* ==== FUN_10015417 @ 10015417 ==== 
 * signature: undefined __stdcall FUN_10015417(void)
 * body: 10015417-1001543f
 */

void FUN_10015417(void)

{
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_1000e5ac();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_1001d0d4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  RemoveAll((int)extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


