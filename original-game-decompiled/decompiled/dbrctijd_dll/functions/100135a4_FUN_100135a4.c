
/* ==== FUN_100135a4 @ 100135a4 ==== 
 * signature: byte __cdecl FUN_100135a4(uint param_1)
 * body: 100135a4-100135c9
 */

byte __cdecl FUN_100135a4(uint param_1)

{
  if (DAT_1002faa0 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_1002f9a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}


