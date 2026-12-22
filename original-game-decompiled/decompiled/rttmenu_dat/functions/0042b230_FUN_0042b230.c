
/* ==== FUN_0042b230 @ 0042b230 ==== 
 * signature: undefined __cdecl FUN_0042b230(int param_1, undefined4 param_2, int param_3, LPCSTR param_4, byte * param_5, int param_6)
 * body: 0042b230-0042b295
 */

void __cdecl
FUN_0042b230(int param_1,undefined4 param_2,int param_3,LPCSTR param_4,byte *param_5,int param_6)

{
  int unaff_retaddr;
  
  if (param_3 == 0) {
    FUN_0042ae70(param_1,param_2,param_4,param_6,unaff_retaddr);
    return;
  }
  if (param_3 != 1) {
    FUN_00423d00((byte *)s__s__d_____draw_control_text__inv_0046653c);
    return;
  }
  FUN_0042af90(param_1,param_2,param_5,param_6,unaff_retaddr);
  return;
}


