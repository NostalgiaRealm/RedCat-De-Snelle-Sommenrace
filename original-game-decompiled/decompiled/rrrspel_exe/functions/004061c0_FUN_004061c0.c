
/* ==== FUN_004061c0 @ 004061c0 ==== 
 * signature: undefined __stdcall FUN_004061c0(void)
 * body: 004061c0-0040628b
 */

void FUN_004061c0(void)

{
  DAT_004a87cc = 0;
  _strncpy(&DAT_004a87d4,s_AI_States_00488dc4,0x19);
  _strncpy(&DAT_004a87ed,s_t_ai_state_00488db8,0x19);
  if (DAT_004a87cc != 0) {
    if (DAT_004a87cc == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(DAT_004a87c0);
    }
    if (DAT_004a87cc != 0) {
      FUN_004717a0(DAT_004a87d0);
      DAT_004a87cc = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_004a87c0 = (undefined *)0x0;
  DAT_004a87c4 = 0;
  DAT_004a87c8 = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  DAT_004a87d0 = (undefined *)0x0;
  DAT_004a87cc = 0;
  return;
}


