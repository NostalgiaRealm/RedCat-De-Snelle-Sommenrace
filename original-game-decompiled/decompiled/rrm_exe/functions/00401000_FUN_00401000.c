
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: LRESULT __stdcall FUN_00401000(int param_1, WPARAM param_2, LPARAM param_3)
 * body: 00401000-00401052
 */

LRESULT FUN_00401000(int param_1,WPARAM param_2,LPARAM param_3)

{
  LRESULT LVar1;
  
  if (param_1 < 0) {
    LVar1 = CallNextHookEx(DAT_0047606c,param_1,param_2,param_3);
    return LVar1;
  }
  if (((param_2 != 0x5b) && (param_2 != 0x5c)) && (param_2 != 0x5d)) {
    LVar1 = CallNextHookEx(DAT_0047606c,param_1,param_2,param_3);
    return LVar1;
  }
  return 1;
}


