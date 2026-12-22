
/* ==== FUN_00428660 @ 00428660 ==== 
 * signature: undefined __stdcall FUN_00428660(void)
 * body: 00428660-004286c6
 */

void FUN_00428660(void)

{
  FUN_00485460(s_GAME_INI_004b131c);
  DAT_005001f2 = FUN_004855d0(s_OPTIONS_004b1330,s_NRLAPS_004b1328);
  if ((DAT_005001f2 < 1) || (999 < DAT_005001f2)) {
    FUN_00483730((byte *)s__s___d__Incorrect_value_for_nr_o_004b1368);
  }
  if (*(int *)((int)&DAT_004fef1c + DAT_0050018e * 0x8f) == 0) {
    DAT_005001f2 = 1;
  }
  return;
}


