
/* ==== FUN_0041cc30 @ 0041cc30 ==== 
 * signature: undefined __stdcall FUN_0041cc30(void)
 * body: 0041cc30-0041ccfb
 */

void FUN_0041cc30(void)

{
  DAT_004a3a64 = 0;
  _strncpy(&DAT_004a3a6c,s_g_3d_effect_object_00487374,0x19);
  _strncpy(&DAT_004a3a85,s_________t_3d_effect_object_00487358 + 8,0x19);
  if (DAT_004a3a64 != 0) {
    if (DAT_004a3a64 == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(DAT_004a3a58);
    }
    if (DAT_004a3a64 != 0) {
      FUN_0046cd30(DAT_004a3a68);
      DAT_004a3a64 = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_004a3a58 = (undefined *)0x0;
  DAT_004a3a5c = 0;
  DAT_004a3a60 = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  DAT_004a3a68 = (undefined *)0x0;
  DAT_004a3a64 = 0;
  return;
}


