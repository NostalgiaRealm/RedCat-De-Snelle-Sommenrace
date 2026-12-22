
/* ==== FUN_004085a9 @ 004085a9 ==== 
 * signature: undefined4 __cdecl FUN_004085a9(int param_1)
 * body: 004085a9-004085e8
 */

undefined4 __cdecl FUN_004085a9(int param_1)

{
  if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
    FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_00430474);
  }
  return *(undefined4 *)(DAT_0043d3e8 + 0x40 + param_1 * 0x44);
}


