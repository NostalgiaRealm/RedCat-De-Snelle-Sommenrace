
/* ==== FUN_00480e00 @ 00480e00 ==== 
 * signature: undefined __stdcall FUN_00480e00(void)
 * body: 00480e00-00480e5f
 */

void FUN_00480e00(void)

{
  if (DAT_00530bfc == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    FUN_0048f970(DAT_00530bf0);
  }
  if (DAT_00530bfc != 0) {
    FUN_0048f970(DAT_00530c00);
    DAT_00530bfc = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


