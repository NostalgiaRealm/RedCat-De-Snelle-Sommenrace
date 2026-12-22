
/* ==== FUN_00428670 @ 00428670 ==== 
 * signature: undefined __stdcall FUN_00428670(void)
 * body: 00428670-004286dc
 */

void FUN_00428670(void)

{
  FUN_00461040(s_set_game_etappe_0048cbc0);
  FUN_00464330(s_GAME_INI_0048cbd4);
  DAT_004d57d4 = FUN_004644a0(s_ETAPPE_0048cbe8,s_ETAPPE_0048cbe0);
  if ((DAT_004d57d4 < 0) || (DAT_004d4bf8 < DAT_004d57d4)) {
    FUN_004611f0(s__load_etappe_info___s__d____Inva_0048cc20);
  }
  DAT_004d5824 = FUN_004644a0(s_ETAPPE_0048cc5c,s_DIRECTION_0048cc50);
  return;
}


