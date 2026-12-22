
/* ==== FUN_00412568 @ 00412568 ==== 
 * signature: undefined __cdecl FUN_00412568(int param_1, byte * param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00412568-004125d6
 */

void __cdecl FUN_00412568(int param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  if (param_3 == 0) {
    FUN_004120c3(param_1,(LPCSTR)param_2,param_4,param_6);
  }
  else if (param_3 == 1) {
    FUN_00412245(param_1,param_2,param_5,param_6);
  }
  else {
    FUN_004017ca((byte *)s__s__d_____draw_control_text__inv_00434500);
  }
  return;
}


