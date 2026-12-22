
/* ==== FUN_00402440 @ 00402440 ==== 
 * signature: undefined __stdcall FUN_00402440(void)
 * body: 00402440-0040250b
 */

void FUN_00402440(void)

{
  DAT_004a06cc = 0;
  _strncpy(&DAT_004a06d4,s_Cop_States_00480554,0x19);
  _strncpy(&DAT_004a06ed,s_t_cop_0048054c,0x19);
  if (DAT_004a06cc != 0) {
    if (DAT_004a06cc == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(DAT_004a06c0);
    }
    if (DAT_004a06cc != 0) {
      FUN_0046cd30(DAT_004a06d0);
      DAT_004a06cc = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_004a06c0 = (undefined *)0x0;
  DAT_004a06c4 = 0;
  DAT_004a06c8 = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  DAT_004a06d0 = (undefined *)0x0;
  DAT_004a06cc = 0;
  return;
}


