
/* ==== FUN_00446aa0 @ 00446aa0 ==== 
 * signature: undefined __stdcall FUN_00446aa0(void)
 * body: 00446aa0-00446b0d
 */

void FUN_00446aa0(void)

{
  if (DAT_004e7d3c == 1) {
    FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
    if (DAT_004e7d30 != 0) {
      FUN_004717a0((undefined *)(DAT_004e7d30 + -4));
    }
  }
  if (DAT_004e7d3c != 0) {
    FUN_004717a0(DAT_004e7d40);
    DAT_004e7d3c = 0;
  }
  FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  return;
}


