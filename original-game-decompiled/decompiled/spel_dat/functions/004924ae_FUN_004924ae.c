
/* ==== FUN_004924ae @ 004924ae ==== 
 * signature: ushort __fastcall FUN_004924ae(int param_1)
 * body: 004924ae-004924af
 */

ushort __fastcall FUN_004924ae(int param_1)

{
  undefined2 in_AX;
  int unaff_EBX;
  
  *(undefined1 *)(param_1 * 3) = *(undefined1 *)(param_1 * 3);
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
  return CONCAT11((char)((ushort)in_AX >> 8) + (char)((uint)param_1 >> 8),(char)in_AX) & 0xff49;
}


