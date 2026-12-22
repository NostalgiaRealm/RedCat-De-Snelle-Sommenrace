
/* ==== FUN_004684f0 @ 004684f0 ==== 
 * signature: undefined __stdcall FUN_004684f0(void)
 * body: 004684f0-0046855c
 */

void FUN_004684f0(void)

{
  if (DAT_0050b3ec == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    if (DAT_0050b3e0 != 0) {
      FUN_0048f970((LPVOID)(DAT_0050b3e0 + -4));
    }
  }
  if (DAT_0050b3ec != 0) {
    FUN_0048f970(DAT_0050b3f0);
    DAT_0050b3ec = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


