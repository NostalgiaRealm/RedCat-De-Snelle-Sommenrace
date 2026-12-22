
/* ==== FUN_00404210 @ 00404210 ==== 
 * signature: undefined4 __cdecl FUN_00404210(uint param_1)
 * body: 00404210-00404253
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404210(uint param_1)

{
  if ((param_1 < DAT_00409e40) &&
     ((*(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00409d40)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_00408a50 = 9;
  _DAT_00408a54 = 0;
  return 0xffffffff;
}


