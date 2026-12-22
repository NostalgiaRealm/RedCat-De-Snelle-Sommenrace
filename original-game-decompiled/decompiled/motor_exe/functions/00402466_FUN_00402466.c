
/* ==== FUN_00402466 @ 00402466 ==== 
 * signature: uint __stdcall FUN_00402466(void)
 * body: 00402466-00402467
 */

uint FUN_00402466(void)

{
  int in_EAX;
  uint uVar1;
  byte unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  bool in_SF;
  
  if (!in_SF) {
    *(char *)(in_EAX + -0x73ffbfdb) = *(char *)(in_EAX + -0x73ffbfdb) + (char)(in_EAX + 1U);
    uVar1 = in_EAX + 1U & 0xffffff40;
    *(char *)(uVar1 + 0x8b004024) = *(char *)(uVar1 + 0x8b004024) + (char)(uVar1 >> 8);
    *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
    return uVar1;
  }
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = *(undefined1 *)(unaff_ESI + 1);
  return *(uint *)(unaff_EBP + 8);
}


