
/* ==== FUN_0043f7d0 @ 0043f7d0 ==== 
 * signature: undefined __stdcall FUN_0043f7d0(void)
 * body: 0043f7d0-0043f8b2
 */

void FUN_0043f7d0(void)

{
  DAT_004de6d4 = 0;
  _strncpy(&DAT_004de6dc,s_main_objects_004939d4,0x19);
  _strncpy(&DAT_004de6f5,s_c_obj_main_004939c8,0x19);
  if (DAT_004de6d4 != 0) {
    if (DAT_004de6d4 == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      if (DAT_004de6c8 != 0) {
        FUN_0046cd30((undefined *)(DAT_004de6c8 + -4));
      }
    }
    if (DAT_004de6d4 != 0) {
      FUN_0046cd30(DAT_004de6d8);
      DAT_004de6d4 = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_004de6c8 = 0;
  DAT_004de6cc = 0;
  DAT_004de6d0 = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  DAT_004de6d8 = (undefined *)0x0;
  DAT_004de6d4 = 0;
  FUN_0046cec0(0x43f8c0);
  return;
}


