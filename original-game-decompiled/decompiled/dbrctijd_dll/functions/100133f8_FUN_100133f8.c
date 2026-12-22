
/* ==== FUN_100133f8 @ 100133f8 ==== 
 * signature: undefined4 __cdecl FUN_100133f8(uint param_1)
 * body: 100133f8-10013434
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_100133f8(uint param_1)

{
  if ((param_1 < DAT_1002faa0) &&
     ((*(byte *)((&DAT_1002f9a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_1002f9a0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_1002f618 = 0;
  _DAT_1002f614 = 9;
  return 0xffffffff;
}


