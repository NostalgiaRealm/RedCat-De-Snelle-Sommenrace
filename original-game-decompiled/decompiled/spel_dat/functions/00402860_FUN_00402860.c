
/* ==== FUN_00402860 @ 00402860 ==== 
 * signature: undefined __stdcall FUN_00402860(void)
 * body: 00402860-00402927
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402860(void)

{
  DAT_004cacf4 = 0;
  _strncpy(&DAT_004cacfc,s_AI_Behaviors_004a587c,0x19);
  _strncpy(&DAT_004cad15,s_t_ai_behavior_004a586c,0x19);
  if (DAT_004cacf4 != 0) {
    if (DAT_004cacf4 == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_004cace8);
    }
    if (DAT_004cacf4 != 0) {
      FUN_0048f970(DAT_004cacf8);
      DAT_004cacf4 = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_004cace8 = (LPVOID)0x0;
  DAT_004cacec = 0;
  _DAT_004cacf0 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_004cacf8 = (LPVOID)0x0;
  DAT_004cacf4 = 0;
  return;
}


