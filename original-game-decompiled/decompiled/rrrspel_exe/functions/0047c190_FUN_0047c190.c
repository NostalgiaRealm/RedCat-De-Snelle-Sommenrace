
/* ==== FUN_0047c190 @ 0047c190 ==== 
 * signature: undefined4 __cdecl FUN_0047c190(uint param_1)
 * body: 0047c190-0047c1d3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0047c190(uint param_1)

{
  if ((param_1 < DAT_0051ec20) &&
     ((*(byte *)((&DAT_0051eb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_0051eb20)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_0051d5a8 = 9;
  DAT_0051d5ac = 0;
  return 0xffffffff;
}


