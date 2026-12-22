
/* ==== FUN_004710f0 @ 004710f0 ==== 
 * signature: undefined __stdcall FUN_004710f0(void)
 * body: 004710f0-0047115c
 */

void FUN_004710f0(void)

{
  if (DAT_005304a4 == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    if (DAT_00530498 != 0) {
      FUN_0048f970((LPVOID)(DAT_00530498 + -4));
    }
  }
  if (DAT_005304a4 != 0) {
    FUN_0048f970(DAT_005304a8);
    DAT_005304a4 = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


