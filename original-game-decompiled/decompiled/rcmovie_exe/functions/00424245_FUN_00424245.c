
/* ==== FUN_00424245 @ 00424245 ==== 
 * signature: undefined4 __cdecl FUN_00424245(uint param_1)
 * body: 00424245-00424281
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00424245(uint param_1)

{
  if ((param_1 < DAT_0043f8e0) &&
     ((*(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0043f7e0)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  DAT_0043e28c = 0;
  _DAT_0043e288 = 9;
  return 0xffffffff;
}


