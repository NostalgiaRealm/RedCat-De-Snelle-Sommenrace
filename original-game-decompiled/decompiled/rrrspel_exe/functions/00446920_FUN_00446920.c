
/* ==== FUN_00446920 @ 00446920 ==== 
 * signature: int __cdecl FUN_00446920(int param_1, int param_2, int param_3)
 * body: 00446920-004469ab
 */

int __cdecl FUN_00446920(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 < 0) || (1 < param_2)) {
    FUN_00465b80(s__rceng_get_valid_lane__illegal_s_0049b858);
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_2 == 0) {
    iVar1 = *(int *)(DAT_004e7d30 + 0xe4 + *(int *)(DAT_004e747c + param_1 * 4) * 0x984);
    if (iVar1 <= param_3) {
      param_3 = iVar1 + -1;
    }
  }
  else if ((param_2 == 1) &&
          (iVar1 = *(int *)(DAT_004e7d30 + 0xe8 + *(int *)(DAT_004e747c + param_1 * 4) * 0x984),
          iVar1 <= param_3)) {
    return iVar1 + -1;
  }
  return param_3;
}


