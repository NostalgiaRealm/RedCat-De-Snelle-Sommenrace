
/* ==== FUN_004280d0 @ 004280d0 ==== 
 * signature: undefined __stdcall FUN_004280d0(void)
 * body: 004280d0-0042811f
 */

void FUN_004280d0(void)

{
  FUN_00461040(s_set_visible_chunks_0048c694);
  FUN_00464330(s_GAME_INI_0048c6a8);
  DAT_004d57ec = FUN_004644a0(s_OPTIONS_0048c6c4,s_VISIBLECHUNKS_0048c6b4);
  if (DAT_004d57ec < 10) {
    DAT_004d57ec = 10;
  }
  if (0x32 < DAT_004d57ec) {
    DAT_004d57ec = 0x32;
  }
  return;
}


