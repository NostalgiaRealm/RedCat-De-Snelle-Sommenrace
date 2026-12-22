
/* ==== FUN_004991ab @ 004991ab ==== 
 * signature: undefined4 __cdecl FUN_004991ab(uint param_1)
 * body: 004991ab-004991e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004991ab(uint param_1)

{
  if ((param_1 < DAT_00540f20) &&
     ((*(byte *)((&DAT_00540e20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00540e20)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_00540b3c = 0;
  _DAT_00540b38 = 9;
  return 0xffffffff;
}


