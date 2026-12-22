
/* ==== FUN_00428c50 @ 00428c50 ==== 
 * signature: undefined __stdcall FUN_00428c50(void)
 * body: 00428c50-00428cbc
 */

void FUN_00428c50(void)

{
  FUN_004659d0(s_set_game_etappe_00493ca4);
  FUN_00468cc0(s_GAME_INI_00493cb8);
  DAT_004dcf0c = FUN_00468e30(s_ETAPPE_00493ccc,s_ETAPPE_00493cc4);
  if ((DAT_004dcf0c < 0) || (DAT_004dc330 < DAT_004dcf0c)) {
    FUN_00465b80(s__load_etappe_info___s__d____Inva_00493d04);
  }
  DAT_004dcf5c = FUN_00468e30(s_ETAPPE_00493d40,s_DIRECTION_00493d34);
  return;
}


