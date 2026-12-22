
/* ==== FUN_00443d70 @ 00443d70 ==== 
 * signature: undefined __stdcall FUN_00443d70(void)
 * body: 00443d70-00443e52
 */

void FUN_00443d70(void)

{
  DAT_004e041c = 0;
  _strncpy(&DAT_004e0424,s_g_driver_map_004944c4,0x19);
  _strncpy(&DAT_004e043d,s_c_waypoint_004944b8,0x19);
  if (DAT_004e041c != 0) {
    if (DAT_004e041c == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      if (DAT_004e0410 != 0) {
        FUN_0046cd30((undefined *)(DAT_004e0410 + -4));
      }
    }
    if (DAT_004e041c != 0) {
      FUN_0046cd30(DAT_004e0420);
      DAT_004e041c = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_004e0410 = 0;
  DAT_004e0414 = 0;
  DAT_004e0418 = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  DAT_004e0420 = (undefined *)0x0;
  DAT_004e041c = 0;
  FUN_0046cec0(0x443e60);
  return;
}


