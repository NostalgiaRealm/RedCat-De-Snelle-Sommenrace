
/* ==== FUN_00468410 @ 00468410 ==== 
 * signature: undefined __stdcall FUN_00468410(void)
 * body: 00468410-004684ed
 */

void FUN_00468410(void)

{
  DAT_0050b3ec = 0;
  _strncpy(&DAT_0050b3f4,s_g_driver_map_004c11dc,0x19);
  _strncpy(&DAT_0050b40d,s_c_waypoint_004c11d0,0x19);
  if (DAT_0050b3ec != 0) {
    if (DAT_0050b3ec == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      if (DAT_0050b3e0 != 0) {
        FUN_0048f970((LPVOID)(DAT_0050b3e0 + -4));
      }
    }
    if (DAT_0050b3ec != 0) {
      FUN_0048f970(DAT_0050b3f0);
      DAT_0050b3ec = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_0050b3e0 = 0;
  DAT_0050b3e4 = 0;
  DAT_0050b3e8 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_0050b3f0 = (LPVOID)0x0;
  DAT_0050b3ec = 0;
  FUN_0048fc21(0x4684f0);
  return;
}


