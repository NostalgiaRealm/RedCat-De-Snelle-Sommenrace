
/* ==== FUN_004279b0 @ 004279b0 ==== 
 * signature: undefined __stdcall FUN_004279b0(void)
 * body: 004279b0-00427a19
 */

void FUN_004279b0(void)

{
  FUN_00464330(s_GAME_INI_0048bf14);
  DAT_004d5838 = FUN_004644a0(s_OPTIONS_0048bf28,s_NRLAPS_0048bf20);
  if ((DAT_004d5838 < 1) || (999 < DAT_004d5838)) {
    FUN_004611f0(s__s___d__Incorrect_value_for_nr_o_0048bf60);
  }
  if (*(int *)((int)&DAT_004d4bfc + DAT_004d57d4 * 0x89) == 0) {
    DAT_004d5838 = 1;
  }
  return;
}


