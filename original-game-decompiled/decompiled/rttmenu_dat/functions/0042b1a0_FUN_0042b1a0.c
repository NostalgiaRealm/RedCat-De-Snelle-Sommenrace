
/* ==== FUN_0042b1a0 @ 0042b1a0 ==== 
 * signature: undefined __cdecl FUN_0042b1a0(int param_1, int param_2, LPCSTR param_3, byte * param_4, int param_5)
 * body: 0042b1a0-0042b22e
 */

void __cdecl FUN_0042b1a0(int param_1,int param_2,LPCSTR param_3,byte *param_4,int param_5)

{
  int unaff_ESI;
  CHAR local_34 [52];
  
  GetWindowTextA(*(HWND *)(DAT_004736a0 + 0x18 + param_1 * 0x1c),local_34,0x32);
  if (param_2 == 0) {
    FUN_0042ae70(param_1,local_34,param_3,param_5,unaff_ESI);
    return;
  }
  if (param_2 != 1) {
    FUN_00423d00((byte *)s__s__d_____draw_control_text__inv_0046653c);
    return;
  }
  FUN_0042af90(param_1,local_34,param_4,param_5,unaff_ESI);
  return;
}


