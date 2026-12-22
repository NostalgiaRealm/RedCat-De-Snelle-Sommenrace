
/* ==== FUN_0042b3b0 @ 0042b3b0 ==== 
 * signature: int __cdecl FUN_0042b3b0(int param_1, undefined4 param_2, int param_3)
 * body: 0042b3b0-0042b40f
 */

int __cdecl FUN_0042b3b0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_0047369c < param_1)) {
    FUN_00423d00((byte *)s__s__d_____get_previous_control_i_004666e4);
  }
  if ((param_1 != 0) && (0 < param_1)) {
    iVar2 = DAT_004736a0 + 8 + param_1 * 0x1c;
    do {
      piVar1 = (int *)(iVar2 + -0x1c);
      iVar2 = iVar2 + -0x1c;
      param_1 = param_1 + -1;
      if (*piVar1 == param_3) {
        return param_1;
      }
    } while (0 < param_1);
  }
  return -1;
}


