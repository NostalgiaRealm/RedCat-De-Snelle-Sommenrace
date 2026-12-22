
/* ==== FUN_004469b0 @ 004469b0 ==== 
 * signature: undefined __stdcall FUN_004469b0(void)
 * body: 004469b0-00446a92
 */

void FUN_004469b0(void)

{
  DAT_004e7d3c = 0;
  _strncpy(&DAT_004e7d44,s_g_chunks_0049b888,0x19);
  _strncpy(&DAT_004e7d5d,s_c_chunk_0049b880,0x19);
  if (DAT_004e7d3c != 0) {
    if (DAT_004e7d3c == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      if (DAT_004e7d30 != 0) {
        FUN_004717a0((undefined *)(DAT_004e7d30 + -4));
      }
    }
    if (DAT_004e7d3c != 0) {
      FUN_004717a0(DAT_004e7d40);
      DAT_004e7d3c = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_004e7d30 = 0;
  DAT_004e7d34 = 0;
  DAT_004e7d38 = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  DAT_004e7d40 = (undefined *)0x0;
  DAT_004e7d3c = 0;
  FUN_004716d0(0x446aa0);
  return;
}


