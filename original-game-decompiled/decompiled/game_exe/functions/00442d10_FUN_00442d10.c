
/* ==== FUN_00442d10 @ 00442d10 ==== 
 * signature: undefined __stdcall FUN_00442d10(void)
 * body: 00442d10-00442df2
 */

void FUN_00442d10(void)

{
  DAT_004e03d4 = 0;
  _strncpy(&DAT_004e03dc,s_g_chunks_00494338,0x19);
  _strncpy(&DAT_004e03f5,s_c_chunk_00494330,0x19);
  if (DAT_004e03d4 != 0) {
    if (DAT_004e03d4 == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      if (DAT_004e03c8 != 0) {
        FUN_0046cd30((undefined *)(DAT_004e03c8 + -4));
      }
    }
    if (DAT_004e03d4 != 0) {
      FUN_0046cd30(DAT_004e03d8);
      DAT_004e03d4 = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_004e03c8 = 0;
  DAT_004e03cc = 0;
  DAT_004e03d0 = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  DAT_004e03d8 = (undefined *)0x0;
  DAT_004e03d4 = 0;
  FUN_0046cec0(0x442e00);
  return;
}


