
/* ==== FUN_004389fa @ 004389fa ==== 
 * signature: undefined __cdecl FUN_004389fa(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004389fa-00438a87
 */

void __cdecl FUN_004389fa(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte local_38 [52];
  
  GetWindowTextA(*(HWND *)(DAT_0047cf28 + 0x18 + param_1 * 0x1c),(LPSTR)local_38,0x32);
  if (param_2 == 0) {
    FUN_004385e3(param_1,(LPCSTR)local_38,param_3,param_5);
  }
  else if (param_2 == 1) {
    FUN_00438765(param_1,local_38,param_4,param_5);
  }
  else {
    FUN_004265ba((byte *)s__s__d_____draw_control_text__inv_00470ff8);
  }
  return;
}


