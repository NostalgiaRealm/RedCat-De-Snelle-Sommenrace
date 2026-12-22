
/* ==== thunk_FUN_00465030 @ 00467b10 ==== 
 * signature: undefined __stdcall thunk_FUN_00465030(void)
 * body: 00467b10-00467b14
 * thunk to: FUN_00465030
 */

void thunk_FUN_00465030(void)

{
  if (DAT_00509734 == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    if (DAT_00509728 != 0) {
      FUN_0048f970((LPVOID)(DAT_00509728 + -4));
    }
  }
  if (DAT_00509734 != 0) {
    FUN_0048f970(DAT_00509738);
    DAT_00509734 = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


