
/* ==== FUN_004024b0 @ 004024b0 ==== 
 * signature: undefined __stdcall FUN_004024b0(void)
 * body: 004024b0-0040257b
 */

void FUN_004024b0(void)

{
  DAT_004a7e0c = 0;
  _strncpy(&DAT_004a7e14,s_Cop_States_004875e4,0x19);
  _strncpy(&DAT_004a7e2d,s_t_cop_004875dc,0x19);
  if (DAT_004a7e0c != 0) {
    if (DAT_004a7e0c == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(DAT_004a7e00);
    }
    if (DAT_004a7e0c != 0) {
      FUN_004717a0(DAT_004a7e10);
      DAT_004a7e0c = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_004a7e00 = (undefined *)0x0;
  DAT_004a7e04 = 0;
  DAT_004a7e08 = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  DAT_004a7e10 = (undefined *)0x0;
  DAT_004a7e0c = 0;
  return;
}


