
/* ==== FUN_0047dff0 @ 0047dff0 ==== 
 * signature: undefined __stdcall FUN_0047dff0(void)
 * body: 0047dff0-0047e0b7
 */

void FUN_0047dff0(void)

{
  DAT_005307ec = 0;
  _strncpy(&DAT_005307f4,s_frame3d_ptr_004c3828,0x19);
  _strncpy(&DAT_0053080d,s_frame3d_t_004c381c,0x19);
  if (DAT_005307ec != 0) {
    if (DAT_005307ec == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_005307e0);
    }
    if (DAT_005307ec != 0) {
      FUN_0048f970(DAT_005307f0);
      DAT_005307ec = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_005307e0 = (LPVOID)0x0;
  DAT_005307e4 = 0;
  DAT_005307e8 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_005307f0 = (LPVOID)0x0;
  DAT_005307ec = 0;
  return;
}


