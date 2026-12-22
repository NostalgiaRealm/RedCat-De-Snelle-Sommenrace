
/* ==== FUN_004124da @ 004124da ==== 
 * signature: undefined __cdecl FUN_004124da(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004124da-00412567
 */

void __cdecl FUN_004124da(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte local_38 [52];
  
  GetWindowTextA(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),(LPSTR)local_38,0x32);
  if (param_2 == 0) {
    FUN_004120c3(param_1,(LPCSTR)local_38,param_3,param_5);
  }
  else if (param_2 == 1) {
    FUN_00412245(param_1,local_38,param_4,param_5);
  }
  else {
    FUN_004017ca((byte *)s__s__d_____draw_control_text__inv_004344ac);
  }
  return;
}


