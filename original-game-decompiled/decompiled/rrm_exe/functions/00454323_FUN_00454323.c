
/* ==== FUN_00454323 @ 00454323 ==== 
 * signature: undefined4 __cdecl FUN_00454323(uint param_1)
 * body: 00454323-0045435f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00454323(uint param_1)

{
  if ((param_1 < DAT_0047db00) &&
     ((*(byte *)((&DAT_0047da00)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0047da00)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_0047d6ec = 0;
  _DAT_0047d6e8 = 9;
  return 0xffffffff;
}


