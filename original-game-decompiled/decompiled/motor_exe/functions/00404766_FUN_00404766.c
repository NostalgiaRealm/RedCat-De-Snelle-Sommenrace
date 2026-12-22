
/* ==== FUN_00404766 @ 00404766 ==== 
 * signature: undefined FUN_00404766(void)
 * body: 00404766-00404767
 */

void FUN_00404766(void)

{
  int in_EAX;
  byte unaff_BL;
  int unaff_ESI;
  bool in_SF;
  
  if (!in_SF) {
    *(char *)(in_EAX + -0x73ffbfb8) = *(char *)(in_EAX + -0x73ffbfb8) + (char)in_EAX + '\x01';
    *(char *)(in_EAX + -0x74ffbfb7) =
         *(char *)(in_EAX + -0x74ffbfb7) + (char)((uint)(in_EAX + 2) >> 8);
    *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
    return;
  }
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return;
}


