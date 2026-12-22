
/* ==== FUN_004049a6 @ 004049a6 ==== 
 * signature: undefined4 __cdecl FUN_004049a6(uint param_1)
 * body: 004049a6-004049e2
 */

undefined4 __cdecl FUN_004049a6(uint param_1)

{
  if ((param_1 < DAT_0040a180) &&
     ((*(byte *)((&DAT_0040a080)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0040a080)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_00408c68 = 0;
  DAT_00408c64 = 9;
  return 0xffffffff;
}


