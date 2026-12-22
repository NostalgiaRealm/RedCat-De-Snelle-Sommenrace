
/* ==== FUN_00472ece @ 00472ece ==== 
 * signature: char __fastcall FUN_00472ece(int param_1)
 * body: 00472ece-00472ecf
 */

char __fastcall FUN_00472ece(int param_1)

{
  char *pcVar1;
  char in_AL;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  char in_ZF;
  
  iVar2 = param_1 + -1;
  if (iVar2 == 0 || in_ZF != '\0') {
    pcVar1 = (char *)(unaff_EDI + 3 + unaff_EBP);
    *pcVar1 = *pcVar1 + (char)iVar2;
    *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)iVar2;
    return in_AL + (char)((uint)iVar2 >> 8) + (char)((uint)unaff_EBX >> 8);
  }
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | (byte)unaff_EBX;
  return in_AL;
}


