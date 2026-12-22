
/* ==== FUN_0044f210 @ 0044f210 ==== 
 * signature: undefined __stdcall FUN_0044f210(void)
 * body: 0044f210-0044f2f2
 */

void FUN_0044f210(void)

{
  DAT_0050cda4 = 0;
  _strncpy(&DAT_0050cdac,s_g_planes_0049c5e4,0x19);
  _strncpy(&DAT_0050cdc5,s_c_plane_0049c5dc,0x19);
  if (DAT_0050cda4 != 0) {
    if (DAT_0050cda4 == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      if (DAT_0050cd98 != 0) {
        FUN_004717a0((undefined *)(DAT_0050cd98 + -4));
      }
    }
    if (DAT_0050cda4 != 0) {
      FUN_004717a0(DAT_0050cda8);
      DAT_0050cda4 = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_0050cd98 = 0;
  DAT_0050cd9c = 0;
  DAT_0050cda0 = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  DAT_0050cda8 = (undefined *)0x0;
  DAT_0050cda4 = 0;
  FUN_004716d0(0x44f300);
  return;
}


