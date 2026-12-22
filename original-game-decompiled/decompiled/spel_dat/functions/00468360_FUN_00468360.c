
/* ==== FUN_00468360 @ 00468360 ==== 
 * signature: int __cdecl FUN_00468360(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00468360-004683ea
 */

int __cdecl FUN_00468360(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if ((param_2 < 0) || (1 < param_2)) {
    FUN_00483730((byte *)s__rceng_get_valid_lane__illegal_s_004c11a8);
  }
  if (param_4 < 0) {
    param_4 = 0;
  }
  if (param_2 == 0) {
    iVar1 = *(int *)(DAT_0050b428 + 0xe4 + *DAT_0050ab1c * 0x984);
    if (iVar1 <= param_4) {
      param_4 = iVar1 + -1;
    }
  }
  else if ((param_2 == 1) &&
          (iVar1 = *(int *)(DAT_0050b428 + 0xe8 + DAT_0050ab1c[1] * 0x984), iVar1 <= param_4)) {
    return iVar1 + -1;
  }
  return param_4;
}


