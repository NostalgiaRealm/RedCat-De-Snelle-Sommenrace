
/* ==== FUN_00443370 @ 00443370 ==== 
 * signature: undefined __stdcall FUN_00443370(void)
 * body: 00443370-00443452
 */

void FUN_00443370(void)

{
  DAT_004e603c = 0;
  _strncpy(&DAT_004e6044,s_main_objects_0049af24,0x19);
  _strncpy(&DAT_004e605d,s_c_obj_main_0049af18,0x19);
  if (DAT_004e603c != 0) {
    if (DAT_004e603c == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      if (DAT_004e6030 != 0) {
        FUN_004717a0((undefined *)(DAT_004e6030 + -4));
      }
    }
    if (DAT_004e603c != 0) {
      FUN_004717a0(DAT_004e6040);
      DAT_004e603c = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_004e6030 = 0;
  DAT_004e6034 = 0;
  DAT_004e6038 = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  DAT_004e6040 = (undefined *)0x0;
  DAT_004e603c = 0;
  FUN_004716d0(0x443460);
  return;
}


