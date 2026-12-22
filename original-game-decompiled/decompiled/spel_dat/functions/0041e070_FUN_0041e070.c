
/* ==== FUN_0041e070 @ 0041e070 ==== 
 * signature: undefined __stdcall FUN_0041e070(void)
 * body: 0041e070-0041e137
 */

void FUN_0041e070(void)

{
  DAT_004cdc5c = 0;
  _strncpy(&DAT_004cdc64,s_g_3d_effect_object_004abe64,0x19);
  _strncpy(&DAT_004cdc7d,s_________t_3d_effect_object_004abe48 + 8,0x19);
  if (DAT_004cdc5c != 0) {
    if (DAT_004cdc5c == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_004cdc50);
    }
    if (DAT_004cdc5c != 0) {
      FUN_0048f970(DAT_004cdc60);
      DAT_004cdc5c = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_004cdc50 = (LPVOID)0x0;
  DAT_004cdc54 = 0;
  DAT_004cdc58 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_004cdc60 = (LPVOID)0x0;
  DAT_004cdc5c = 0;
  return;
}


