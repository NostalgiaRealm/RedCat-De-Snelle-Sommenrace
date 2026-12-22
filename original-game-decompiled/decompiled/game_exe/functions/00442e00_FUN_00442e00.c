
/* ==== FUN_00442e00 @ 00442e00 ==== 
 * signature: undefined __stdcall FUN_00442e00(void)
 * body: 00442e00-00442e6d
 */

void FUN_00442e00(void)

{
  if (DAT_004e03d4 == 1) {
    FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
    if (DAT_004e03c8 != 0) {
      FUN_0046cd30((undefined *)(DAT_004e03c8 + -4));
    }
  }
  if (DAT_004e03d4 != 0) {
    FUN_0046cd30(DAT_004e03d8);
    DAT_004e03d4 = 0;
  }
  FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  return;
}


