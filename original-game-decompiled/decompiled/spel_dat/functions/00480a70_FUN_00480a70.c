
/* ==== FUN_00480a70 @ 00480a70 ==== 
 * signature: undefined __stdcall FUN_00480a70(void)
 * body: 00480a70-00480b37
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00480a70(void)

{
  DAT_00530bb4 = 0;
  _strncpy(&DAT_00530bbc,s_draw_order_004c454c,0x19);
  _strncpy(&DAT_00530bd5,s_draw_info_t_004c4540,0x19);
  if (DAT_00530bb4 != 0) {
    if (DAT_00530bb4 == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_00530ba8);
    }
    if (DAT_00530bb4 != 0) {
      FUN_0048f970(DAT_00530bb8);
      DAT_00530bb4 = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_00530ba8 = (LPVOID)0x0;
  DAT_00530bac = 0;
  _DAT_00530bb0 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_00530bb8 = (LPVOID)0x0;
  DAT_00530bb4 = 0;
  return;
}


