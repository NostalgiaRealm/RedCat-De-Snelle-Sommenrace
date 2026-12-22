
/* ==== FUN_00453fc6 @ 00453fc6 ==== 
 * signature: byte __cdecl FUN_00453fc6(uint param_1)
 * body: 00453fc6-00453feb
 */

byte __cdecl FUN_00453fc6(uint param_1)

{
  if (DAT_0047db00 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0047da00)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


