
/* ==== FUN_10015e4e @ 10015e4e ==== 
 * signature: undefined __stdcall FUN_10015e4e(int param_1, LPRECT param_2, undefined4 * param_3)
 * body: 10015e4e-10015e70
 */

void FUN_10015e4e(int param_1,LPRECT param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  GetWindowRect(*(HWND *)(param_1 + 0x1c),param_2);
  uVar1 = FUN_10015bb3(param_1);
  *param_3 = uVar1;
  return;
}


