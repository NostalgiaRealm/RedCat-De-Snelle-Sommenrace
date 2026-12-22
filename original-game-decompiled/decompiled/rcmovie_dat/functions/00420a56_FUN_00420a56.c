
/* ==== FUN_00420a56 @ 00420a56 ==== 
 * signature: undefined __fastcall FUN_00420a56(undefined4 param_1, byte * param_2)
 * body: 00420a56-00420a57
 */

/* WARNING: Instruction at (ram,0x00420a6c) overlaps instruction at (ram,0x00420a6a)
    */

void __fastcall FUN_00420a56(undefined4 param_1,byte *param_2)

{
  char *pcVar1;
  undefined4 in_EAX;
  byte unaff_BL;
  int unaff_ESI;
  
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX | *param_2) + -0x74ffbdf6);
  *pcVar1 = *pcVar1 + (char)param_2 + '\x01';
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return;
}


