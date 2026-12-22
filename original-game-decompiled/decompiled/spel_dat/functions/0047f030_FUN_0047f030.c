
/* ==== FUN_0047f030 @ 0047f030 ==== 
 * signature: undefined __stdcall FUN_0047f030(void)
 * body: 0047f030-0047f0f7
 */

void FUN_0047f030(void)

{
  DAT_00530b4c = 0;
  _strncpy(&DAT_00530b54,s_material_ptr_004c3e2c,0x19);
  _strncpy(&DAT_00530b6d,s_material_t_004c3e20,0x19);
  if (DAT_00530b4c != 0) {
    if (DAT_00530b4c == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_00530b40);
    }
    if (DAT_00530b4c != 0) {
      FUN_0048f970(DAT_00530b50);
      DAT_00530b4c = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_00530b40 = (LPVOID)0x0;
  DAT_00530b44 = 0;
  DAT_00530b48 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_00530b50 = (LPVOID)0x0;
  DAT_00530b4c = 0;
  return;
}


