
/* ==== FUN_00468f90 @ 00468f90 ==== 
 * signature: undefined __stdcall FUN_00468f90(void)
 * body: 00468f90-00468ffc
 */

void FUN_00468f90(void)

{
  if (DAT_0050b434 == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    if (DAT_0050b428 != 0) {
      FUN_0048f970((LPVOID)(DAT_0050b428 + -4));
    }
  }
  if (DAT_0050b434 != 0) {
    FUN_0048f970(DAT_0050b438);
    DAT_0050b434 = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


