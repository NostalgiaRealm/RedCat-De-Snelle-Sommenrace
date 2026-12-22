
/* ==== FUN_00477790 @ 00477790 ==== 
 * signature: undefined4 __cdecl FUN_00477790(uint param_1)
 * body: 00477790-004777d3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00477790(uint param_1)

{
  if ((param_1 < DAT_005172c0) &&
     ((*(byte *)((&DAT_005171c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_005171c0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_00515c30 = 9;
  DAT_00515c34 = 0;
  return 0xffffffff;
}


