
/* ==== FUN_00477980 @ 00477980 ==== 
 * signature: byte __cdecl FUN_00477980(uint param_1)
 * body: 00477980-004779a7
 */

byte __cdecl FUN_00477980(uint param_1)

{
  if (DAT_005172c0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_005171c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


