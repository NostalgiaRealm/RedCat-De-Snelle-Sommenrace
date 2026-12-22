
/* ==== FUN_00480b50 @ 00480b50 ==== 
 * signature: undefined __stdcall FUN_00480b50(void)
 * body: 00480b50-00480baf
 */

void FUN_00480b50(void)

{
  if (DAT_00530bb4 == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    FUN_0048f970(DAT_00530ba8);
  }
  if (DAT_00530bb4 != 0) {
    FUN_0048f970(DAT_00530bb8);
    DAT_00530bb4 = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


