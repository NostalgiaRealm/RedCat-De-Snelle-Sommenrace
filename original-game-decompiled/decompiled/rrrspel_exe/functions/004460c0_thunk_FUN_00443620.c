
/* ==== thunk_FUN_00443620 @ 004460c0 ==== 
 * signature: undefined __stdcall thunk_FUN_00443620(void)
 * body: 004460c0-004460c4
 * thunk to: FUN_00443620
 */

void thunk_FUN_00443620(void)

{
  if (DAT_004e603c == 1) {
    FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
    if (DAT_004e6030 != 0) {
      FUN_004717a0((undefined *)(DAT_004e6030 + -4));
    }
  }
  if (DAT_004e603c != 0) {
    FUN_004717a0(DAT_004e6040);
    DAT_004e603c = 0;
  }
  FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  return;
}


