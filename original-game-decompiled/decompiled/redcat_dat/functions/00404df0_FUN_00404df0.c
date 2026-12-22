
/* ==== FUN_00404df0 @ 00404df0 ==== 
 * signature: byte __cdecl FUN_00404df0(uint param_1)
 * body: 00404df0-00404e15
 */

byte __cdecl FUN_00404df0(uint param_1)

{
  if (DAT_0040a180 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_0040a080)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


