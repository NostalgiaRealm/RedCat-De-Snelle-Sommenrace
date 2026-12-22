
/* ==== FUN_00405fd0 @ 00405fd0 ==== 
 * signature: undefined __stdcall FUN_00405fd0(void)
 * body: 00405fd0-0040609b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405fd0(void)

{
  DAT_004a10d4 = 0;
  _strncpy(&DAT_004a10dc,s_AI_Behaviors_00481d18,0x19);
  _strncpy(&DAT_004a10f5,s_t_ai_behavior_00481d08,0x19);
  if (DAT_004a10d4 != 0) {
    if (DAT_004a10d4 == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(DAT_004a10c8);
    }
    if (DAT_004a10d4 != 0) {
      FUN_0046cd30(DAT_004a10d8);
      DAT_004a10d4 = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_004a10c8 = (undefined *)0x0;
  DAT_004a10cc = 0;
  _DAT_004a10d0 = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  DAT_004a10d8 = (undefined *)0x0;
  DAT_004a10d4 = 0;
  return;
}


