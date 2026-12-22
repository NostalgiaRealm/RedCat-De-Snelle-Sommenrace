
/* ==== FUN_004483b0 @ 004483b0 ==== 
 * signature: undefined __stdcall FUN_004483b0(void)
 * body: 004483b0-00448492
 */

void FUN_004483b0(void)

{
  DAT_004e7d84 = 0;
  _strncpy(&DAT_004e7d8c,s_g_driver_map_0049ba14,0x19);
  _strncpy(&DAT_004e7da5,s_c_waypoint_0049ba08,0x19);
  if (DAT_004e7d84 != 0) {
    if (DAT_004e7d84 == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      if (DAT_004e7d78 != 0) {
        FUN_004717a0((undefined *)(DAT_004e7d78 + -4));
      }
    }
    if (DAT_004e7d84 != 0) {
      FUN_004717a0(DAT_004e7d88);
      DAT_004e7d84 = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_004e7d78 = 0;
  DAT_004e7d7c = 0;
  DAT_004e7d80 = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  DAT_004e7d88 = (undefined *)0x0;
  DAT_004e7d84 = 0;
  FUN_004716d0(0x4484a0);
  return;
}


