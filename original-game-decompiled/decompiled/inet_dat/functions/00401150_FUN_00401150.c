
/* ==== FUN_00401150 @ 00401150 ==== 
 * signature: undefined4 __stdcall FUN_00401150(HWND param_1, int param_2, int param_3)
 * body: 00401150-004011ae
 */

undefined4 FUN_00401150(HWND param_1,int param_2,int param_3)

{
  if (param_2 == 0x110) {
    FUN_00401090(param_1);
    FUN_00401000(param_1);
  }
  else if (param_2 == 0x111) {
    if (param_3 == 1) {
      FUN_00401040(param_1);
    }
    else if (param_3 != 2) {
      return 0;
    }
    EndDialog(param_1,param_3);
    return 1;
  }
  return 0;
}


