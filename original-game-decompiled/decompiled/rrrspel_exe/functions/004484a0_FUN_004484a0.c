
/* ==== FUN_004484a0 @ 004484a0 ==== 
 * signature: undefined __stdcall FUN_004484a0(void)
 * body: 004484a0-0044850d
 */

void FUN_004484a0(void)

{
  if (DAT_004e7d84 == 1) {
    FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
    if (DAT_004e7d78 != 0) {
      FUN_004717a0((undefined *)(DAT_004e7d78 + -4));
    }
  }
  if (DAT_004e7d84 != 0) {
    FUN_004717a0(DAT_004e7d88);
    DAT_004e7d84 = 0;
  }
  FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  return;
}


