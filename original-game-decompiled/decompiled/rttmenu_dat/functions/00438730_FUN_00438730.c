
/* ==== FUN_00438730 @ 00438730 ==== 
 * signature: undefined __stdcall FUN_00438730(int param_1, WPARAM param_2, LPARAM param_3)
 * body: 00438730-0043875f
 */

void FUN_00438730(int param_1,WPARAM param_2,LPARAM param_3)

{
  if (param_1 == 0) {
    SetCursor(DAT_004832f0);
  }
  CallNextHookEx(DAT_004832ec,param_1,param_2,param_3);
  return;
}


