
/* ==== FUN_00408566 @ 00408566 ==== 
 * signature: undefined __cdecl FUN_00408566(int param_1, undefined4 param_2)
 * body: 00408566-004085a8
 */

void __cdecl FUN_00408566(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (DAT_0043d3dc < param_1)) {
    FUN_004017ca((byte *)s__s__d____sound_buffer_index_ille_0043043c);
  }
  *(undefined4 *)(DAT_0043d3e8 + 0x40 + param_1 * 0x44) = param_2;
  return;
}


