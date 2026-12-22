
/* ==== FUN_00427f70 @ 00427f70 ==== 
 * signature: undefined __stdcall FUN_00427f70(void)
 * body: 00427f70-00427fd9
 */

void FUN_00427f70(void)

{
  FUN_00468cc0(s_GAME_INI_00492fe8);
  DAT_004dcf70 = FUN_00468e30(s_OPTIONS_00492ffc,s_NRLAPS_00492ff4);
  if ((DAT_004dcf70 < 1) || (999 < DAT_004dcf70)) {
    FUN_00465b80(s__s___d__Incorrect_value_for_nr_o_00493034);
  }
  if (*(int *)((int)&DAT_004dc334 + DAT_004dcf0c * 0x89) == 0) {
    DAT_004dcf70 = 1;
  }
  return;
}


