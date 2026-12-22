
/* ==== FUN_00428690 @ 00428690 ==== 
 * signature: undefined __stdcall FUN_00428690(void)
 * body: 00428690-004286df
 */

void FUN_00428690(void)

{
  FUN_004659d0(s_set_visible_chunks_00493768);
  FUN_00468cc0(s_GAME_INI_0049377c);
  DAT_004dcf24 = FUN_00468e30(s_OPTIONS_00493798,s_VISIBLECHUNKS_00493788);
  if (DAT_004dcf24 < 10) {
    DAT_004dcf24 = 10;
  }
  if (0x32 < DAT_004dcf24) {
    DAT_004dcf24 = 0x32;
  }
  return;
}


