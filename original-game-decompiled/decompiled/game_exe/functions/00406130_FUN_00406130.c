
/* ==== FUN_00406130 @ 00406130 ==== 
 * signature: undefined __stdcall FUN_00406130(void)
 * body: 00406130-004061fb
 */

void FUN_00406130(void)

{
  DAT_004a108c = 0;
  _strncpy(&DAT_004a1094,s_AI_States_00481d34,0x19);
  _strncpy(&DAT_004a10ad,s_t_ai_state_00481d28,0x19);
  if (DAT_004a108c != 0) {
    if (DAT_004a108c == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(DAT_004a1080);
    }
    if (DAT_004a108c != 0) {
      FUN_0046cd30(DAT_004a1090);
      DAT_004a108c = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_004a1080 = (undefined *)0x0;
  DAT_004a1084 = 0;
  DAT_004a1088 = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  DAT_004a1090 = (undefined *)0x0;
  DAT_004a108c = 0;
  return;
}


