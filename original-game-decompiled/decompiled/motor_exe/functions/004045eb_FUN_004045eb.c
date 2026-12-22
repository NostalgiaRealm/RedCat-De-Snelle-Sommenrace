
/* ==== FUN_004045eb @ 004045eb ==== 
 * signature: byte __cdecl FUN_004045eb(uint param_1)
 * body: 004045eb-00404610
 */

byte __cdecl FUN_004045eb(uint param_1)

{
  if (DAT_004093a0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_004092a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


