
/* ==== FUN_00428cf0 @ 00428cf0 ==== 
 * signature: undefined __stdcall FUN_00428cf0(void)
 * body: 00428cf0-00428d3a
 */

void FUN_00428cf0(void)

{
  FUN_00483530((byte *)s_set_visible_chunks_004b1a9c);
  FUN_00485460(s_GAME_INI_004b1ab0);
  DAT_005001a6 = FUN_004855d0(s_OPTIONS_004b1acc,s_VISIBLECHUNKS_004b1abc);
  if (DAT_005001a6 < 10) {
    DAT_005001a6 = 10;
    return;
  }
  if (0x32 < DAT_005001a6) {
    DAT_005001a6 = 0x32;
  }
  return;
}


