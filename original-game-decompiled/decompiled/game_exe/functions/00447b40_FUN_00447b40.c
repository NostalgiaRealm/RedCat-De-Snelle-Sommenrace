
/* ==== FUN_00447b40 @ 00447b40 ==== 
 * signature: undefined __stdcall FUN_00447b40(void)
 * body: 00447b40-00447c18
 */

void FUN_00447b40(void)

{
  DAT_004e051c = 0;
  _strncpy(&DAT_004e0524,s_c_damage__00494cbc,0x19);
  _strncpy(&DAT_004e053d,s_g_damages_00494cb0,0x19);
  if (DAT_004e051c != 0) {
    if (DAT_004e051c == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(DAT_004e0510);
    }
    if (DAT_004e051c != 0) {
      FUN_0046cd30(DAT_004e0520);
      DAT_004e051c = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_004e0510 = (undefined *)0x0;
  DAT_004e0514 = 0;
  DAT_004e0518 = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  DAT_004e0520 = (undefined *)0x0;
  DAT_004e051c = 0;
  FUN_0046cec0(0x447c20);
  return;
}


