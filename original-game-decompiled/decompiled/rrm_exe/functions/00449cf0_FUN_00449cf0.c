
/* ==== FUN_00449cf0 @ 00449cf0 ==== 
 * signature: undefined __stdcall FUN_00449cf0(int param_1, WPARAM param_2, LPARAM param_3)
 * body: 00449cf0-00449d1f
 */

void FUN_00449cf0(int param_1,WPARAM param_2,LPARAM param_3)

{
  if (param_1 == 0) {
    SetCursor(DAT_0047d6a8);
  }
  CallNextHookEx(DAT_0047d6a4,param_1,param_2,param_3);
  return;
}


