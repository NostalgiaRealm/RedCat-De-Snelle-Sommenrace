
/* ==== FUN_00471010 @ 00471010 ==== 
 * signature: undefined __stdcall FUN_00471010(void)
 * body: 00471010-004710ed
 */

void FUN_00471010(void)

{
  DAT_005304a4 = 0;
  _strncpy(&DAT_005304ac,s_g_rails_004c203c,0x19);
  _strncpy(&DAT_005304c5,s_c_rail_004c2034,0x19);
  if (DAT_005304a4 != 0) {
    if (DAT_005304a4 == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      if (DAT_00530498 != 0) {
        FUN_0048f970((LPVOID)(DAT_00530498 + -4));
      }
    }
    if (DAT_005304a4 != 0) {
      FUN_0048f970(DAT_005304a8);
      DAT_005304a4 = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_00530498 = 0;
  DAT_0053049c = 0;
  DAT_005304a0 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_005304a8 = (LPVOID)0x0;
  DAT_005304a4 = 0;
  FUN_0048fc21(0x4710f0);
  return;
}


