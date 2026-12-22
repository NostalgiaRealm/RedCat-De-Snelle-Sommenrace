
/* ==== FUN_1000e8ae @ 1000e8ae ==== 
 * signature: undefined __stdcall FUN_1000e8ae(void)
 * body: 1000e8ae-1000e8af
 */

void FUN_1000e8ae(void)

{
  byte unaff_BL;
  int unaff_ESI;
  undefined6 uVar1;
  
  uVar1 = func_0xf8d8f8ba();
  *(char *)uVar1 = *(char *)uVar1 + (char)((uint6)uVar1 >> 0x20);
  in((short)((uint6)uVar1 >> 0x20));
  func_0x558bf8c2();
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return;
}


