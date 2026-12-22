
/* ==== FUN_00406060 @ 00406060 ==== 
 * signature: undefined __stdcall FUN_00406060(void)
 * body: 00406060-0040612b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406060(void)

{
  DAT_004a8814 = 0;
  _strncpy(&DAT_004a881c,s_AI_Behaviors_00488da8,0x19);
  _strncpy(&DAT_004a8835,s_t_ai_behavior_00488d98,0x19);
  if (DAT_004a8814 != 0) {
    if (DAT_004a8814 == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(DAT_004a8808);
    }
    if (DAT_004a8814 != 0) {
      FUN_004717a0(DAT_004a8818);
      DAT_004a8814 = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_004a8808 = (undefined *)0x0;
  DAT_004a880c = 0;
  _DAT_004a8810 = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  DAT_004a8818 = (undefined *)0x0;
  DAT_004a8814 = 0;
  return;
}


