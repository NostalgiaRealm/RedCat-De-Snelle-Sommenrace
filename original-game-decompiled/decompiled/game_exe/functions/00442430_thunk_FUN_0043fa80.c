
/* ==== thunk_FUN_0043fa80 @ 00442430 ==== 
 * signature: undefined __stdcall thunk_FUN_0043fa80(void)
 * body: 00442430-00442434
 * thunk to: FUN_0043fa80
 */

void thunk_FUN_0043fa80(void)

{
  if (DAT_004de6d4 == 1) {
    FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
    if (DAT_004de6c8 != 0) {
      FUN_0046cd30((undefined *)(DAT_004de6c8 + -4));
    }
  }
  if (DAT_004de6d4 != 0) {
    FUN_0046cd30(DAT_004de6d8);
    DAT_004de6d4 = 0;
  }
  FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  return;
}


