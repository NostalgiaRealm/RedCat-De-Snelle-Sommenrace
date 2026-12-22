
/* ==== FUN_00442c80 @ 00442c80 ==== 
 * signature: int __cdecl FUN_00442c80(int param_1, int param_2, int param_3)
 * body: 00442c80-00442d05
 */

int __cdecl FUN_00442c80(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 < 0) || (1 < param_2)) {
    FUN_004611f0(s__rceng_get_valid_lane__illegal_s_00494308);
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_2 == 0) {
    iVar1 = *(int *)(DAT_004e03c8 + 0xe4 + *(int *)(DAT_004dfb14 + param_1 * 4) * 0x184);
    if (iVar1 <= param_3) {
      param_3 = iVar1 + -1;
    }
  }
  else if ((param_2 == 1) &&
          (iVar1 = *(int *)(DAT_004e03c8 + 0xe8 + *(int *)(DAT_004dfb14 + param_1 * 4) * 0x184),
          iVar1 <= param_3)) {
    return iVar1 + -1;
  }
  return param_3;
}


