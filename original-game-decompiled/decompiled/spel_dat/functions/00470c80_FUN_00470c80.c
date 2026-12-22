
/* ==== FUN_00470c80 @ 00470c80 ==== 
 * signature: undefined __stdcall FUN_00470c80(void)
 * body: 00470c80-00470cec
 */

void FUN_00470c80(void)

{
  if (DAT_0053045c == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    if (DAT_00530450 != 0) {
      FUN_0048f970((LPVOID)(DAT_00530450 + -4));
    }
  }
  if (DAT_0053045c != 0) {
    FUN_0048f970(DAT_00530460);
    DAT_0053045c = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


