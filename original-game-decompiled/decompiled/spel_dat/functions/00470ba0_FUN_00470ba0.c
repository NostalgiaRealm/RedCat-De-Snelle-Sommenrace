
/* ==== FUN_00470ba0 @ 00470ba0 ==== 
 * signature: undefined __stdcall FUN_00470ba0(void)
 * body: 00470ba0-00470c7d
 */

void FUN_00470ba0(void)

{
  DAT_0053045c = 0;
  _strncpy(&DAT_00530464,s_g_planes_004c2028,0x19);
  _strncpy(&DAT_0053047d,s_c_plane_004c2020,0x19);
  if (DAT_0053045c != 0) {
    if (DAT_0053045c == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      if (DAT_00530450 != 0) {
        FUN_0048f970((LPVOID)(DAT_00530450 + -4));
      }
    }
    if (DAT_0053045c != 0) {
      FUN_0048f970(DAT_00530460);
      DAT_0053045c = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_00530450 = 0;
  DAT_00530454 = 0;
  DAT_00530458 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_00530460 = (LPVOID)0x0;
  DAT_0053045c = 0;
  FUN_0048fc21(0x470c80);
  return;
}


