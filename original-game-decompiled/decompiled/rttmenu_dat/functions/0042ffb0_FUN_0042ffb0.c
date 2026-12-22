
/* ==== FUN_0042ffb0 @ 0042ffb0 ==== 
 * signature: undefined4 __cdecl FUN_0042ffb0(int param_1)
 * body: 0042ffb0-0042ffe0
 */

undefined4 __cdecl FUN_0042ffb0(int param_1)

{
  if ((param_1 < 0) || (0x11 < param_1)) {
    FUN_00423d00((byte *)s__s__d____illegal_mode_index__und_00467f68);
  }
  return *(undefined4 *)(&DAT_00463ce0 + param_1 * 0x14);
}


