
/* ==== FUN_0046db60 @ 0046db60 ==== 
 * signature: undefined __stdcall FUN_0046db60(void)
 * body: 0046db60-0046dc31
 */

void FUN_0046db60(void)

{
  DAT_0050b524 = 0;
  _strncpy(&DAT_0050b52c,s_c_damage__004c1d30,0x19);
  _strncpy(&DAT_0050b545,s_g_damages_004c1d24,0x19);
  if (DAT_0050b524 != 0) {
    if (DAT_0050b524 == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_0050b518);
    }
    if (DAT_0050b524 != 0) {
      FUN_0048f970(DAT_0050b528);
      DAT_0050b524 = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_0050b518 = (LPVOID)0x0;
  DAT_0050b51c = 0;
  DAT_0050b520 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_0050b528 = (LPVOID)0x0;
  DAT_0050b524 = 0;
  FUN_0048fc21(0x46dc40);
  return;
}


