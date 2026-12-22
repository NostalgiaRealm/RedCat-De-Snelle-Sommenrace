
/* ==== FUN_0043fe7e @ 0043fe7e ==== 
 * signature: int __stdcall FUN_0043fe7e(void)
 * body: 0043fe7e-0043fe7f
 */

int FUN_0043fe7e(void)

{
  char *pcVar1;
  short in_AX;
  char *unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  *unaff_EBX = *unaff_EBX + '\x01';
  *unaff_EBX = *unaff_EBX + '\x01';
  pcVar1 = (char *)(unaff_ESI + 0x458b0043 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + (char)((uint)(unaff_EBX + 1) >> 8);
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | (byte)(unaff_EBX + 1);
  return (int)in_AX;
}


