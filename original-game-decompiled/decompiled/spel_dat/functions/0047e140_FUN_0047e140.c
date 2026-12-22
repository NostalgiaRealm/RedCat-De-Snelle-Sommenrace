
/* ==== FUN_0047e140 @ 0047e140 ==== 
 * signature: undefined __stdcall FUN_0047e140(void)
 * body: 0047e140-0047e207
 */

void FUN_0047e140(void)

{
  DAT_00530834 = 0;
  _strncpy(&DAT_0053083c,s_anims3d_ptr_004c3840,0x19);
  _strncpy(&DAT_00530855,s_anim3d_t_004c3834,0x19);
  if (DAT_00530834 != 0) {
    if (DAT_00530834 == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_00530828);
    }
    if (DAT_00530834 != 0) {
      FUN_0048f970(DAT_00530838);
      DAT_00530834 = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_00530828 = (LPVOID)0x0;
  DAT_0053082c = 0;
  DAT_00530830 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_00530838 = (LPVOID)0x0;
  DAT_00530834 = 0;
  return;
}


