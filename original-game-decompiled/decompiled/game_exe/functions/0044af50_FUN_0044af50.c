
/* ==== FUN_0044af50 @ 0044af50 ==== 
 * signature: undefined __stdcall FUN_0044af50(void)
 * body: 0044af50-0044b032
 */

void FUN_0044af50(void)

{
  DAT_00505484 = 0;
  _strncpy(&DAT_0050548c,s_g_rails_00494fd8,0x19);
  _strncpy(&DAT_005054a5,s_c_rail_00494fd0,0x19);
  if (DAT_00505484 != 0) {
    if (DAT_00505484 == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      if (DAT_00505478 != 0) {
        FUN_0046cd30((undefined *)(DAT_00505478 + -4));
      }
    }
    if (DAT_00505484 != 0) {
      FUN_0046cd30(DAT_00505488);
      DAT_00505484 = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_00505478 = 0;
  DAT_0050547c = 0;
  DAT_00505480 = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  DAT_00505488 = (undefined *)0x0;
  DAT_00505484 = 0;
  FUN_0046cec0(0x44b040);
  return;
}


