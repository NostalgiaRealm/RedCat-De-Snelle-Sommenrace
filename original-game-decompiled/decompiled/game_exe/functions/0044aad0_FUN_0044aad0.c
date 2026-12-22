
/* ==== FUN_0044aad0 @ 0044aad0 ==== 
 * signature: undefined __stdcall FUN_0044aad0(void)
 * body: 0044aad0-0044abb2
 */

void FUN_0044aad0(void)

{
  DAT_0050543c = 0;
  _strncpy(&DAT_00505444,s_g_planes_00494fc4,0x19);
  _strncpy(&DAT_0050545d,s_c_plane_00494fbc,0x19);
  if (DAT_0050543c != 0) {
    if (DAT_0050543c == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      if (DAT_00505430 != 0) {
        FUN_0046cd30((undefined *)(DAT_00505430 + -4));
      }
    }
    if (DAT_0050543c != 0) {
      FUN_0046cd30(DAT_00505440);
      DAT_0050543c = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_00505430 = 0;
  DAT_00505434 = 0;
  DAT_00505438 = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  DAT_00505440 = (undefined *)0x0;
  DAT_0050543c = 0;
  FUN_0046cec0(0x44abc0);
  return;
}


