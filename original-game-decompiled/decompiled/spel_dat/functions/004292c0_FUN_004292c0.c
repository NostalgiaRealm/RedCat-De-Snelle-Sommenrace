
/* ==== FUN_004292c0 @ 004292c0 ==== 
 * signature: undefined __stdcall FUN_004292c0(void)
 * body: 004292c0-00429326
 */

void FUN_004292c0(void)

{
  FUN_00483530((byte *)s_set_game_etappe_004b2000);
  FUN_00485460(s_GAME_INI_004b2014);
  DAT_0050018e = FUN_004855d0(s_ETAPPE_004b2028,s_ETAPPE_004b2020);
  if ((DAT_0050018e < 0) || (DAT_004fef18 < DAT_0050018e)) {
    FUN_00483730((byte *)s__load_etappe_info___s__d____Inva_004b2060);
  }
  DAT_005001de = FUN_004855d0(s_ETAPPE_004b209c,s_DIRECTION_004b2090);
  return;
}


