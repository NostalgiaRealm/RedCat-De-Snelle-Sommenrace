
/* ==== FUN_004029b0 @ 004029b0 ==== 
 * signature: undefined __stdcall FUN_004029b0(void)
 * body: 004029b0-00402a77
 */

void FUN_004029b0(void)

{
  DAT_004cacac = 0;
  _strncpy(&DAT_004cacb4,s_AI_States_004a5898,0x19);
  _strncpy(&DAT_004caccd,s_t_ai_state_004a588c,0x19);
  if (DAT_004cacac != 0) {
    if (DAT_004cacac == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_004caca0);
    }
    if (DAT_004cacac != 0) {
      FUN_0048f970(DAT_004cacb0);
      DAT_004cacac = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_004caca0 = (LPVOID)0x0;
  DAT_004caca4 = 0;
  DAT_004caca8 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_004cacb0 = (LPVOID)0x0;
  DAT_004cacac = 0;
  return;
}


