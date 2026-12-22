
/* ==== FUN_0044f690 @ 0044f690 ==== 
 * signature: undefined __stdcall FUN_0044f690(void)
 * body: 0044f690-0044f772
 */

void FUN_0044f690(void)

{
  DAT_0050cdec = 0;
  _strncpy(&DAT_0050cdf4,s_g_rails_0049c5f8,0x19);
  _strncpy(&DAT_0050ce0d,s_c_rail_0049c5f0,0x19);
  if (DAT_0050cdec != 0) {
    if (DAT_0050cdec == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      if (DAT_0050cde0 != 0) {
        FUN_004717a0((undefined *)(DAT_0050cde0 + -4));
      }
    }
    if (DAT_0050cdec != 0) {
      FUN_004717a0(DAT_0050cdf0);
      DAT_0050cdec = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_0050cde0 = 0;
  DAT_0050cde4 = 0;
  DAT_0050cde8 = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  DAT_0050cdf0 = (undefined *)0x0;
  DAT_0050cdec = 0;
  FUN_004716d0(0x44f780);
  return;
}


