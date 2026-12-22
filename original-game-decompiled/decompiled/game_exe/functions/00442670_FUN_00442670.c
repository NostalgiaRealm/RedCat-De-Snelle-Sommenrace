
/* ==== FUN_00442670 @ 00442670 ==== 
 * signature: int __cdecl FUN_00442670(int param_1, int param_2, int param_3)
 * body: 00442670-00442746
 */

int __cdecl FUN_00442670(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_004e03cc < param_1)) {
    FUN_004611f0(s__rceng_get_waypoint_index__illeg_0049413c);
  }
  if ((param_3 < 0) || (1 < param_3)) {
    FUN_004611f0(s__rceng_get_waypoint_position__il_0049410c);
  }
  if (param_2 < 0) {
    FUN_004611f0(s__rceng_get_waypoint_position__il_004940dc);
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      iVar1 = *(int *)(DAT_004dfb14 + param_1 * 4);
      iVar2 = *(int *)(DAT_004e03c8 + 0xe8 + iVar1 * 0x184);
      if (iVar2 <= param_2) {
        param_2 = iVar2 + -1;
      }
      return *(int *)(DAT_004e03c8 + 0x154 + (param_2 + iVar1 * 0x61) * 4);
    }
    return param_1;
  }
  iVar1 = *(int *)(DAT_004dfb14 + param_1 * 4);
  iVar2 = *(int *)(DAT_004e03c8 + 0xe4 + iVar1 * 0x184);
  if (iVar2 <= param_2) {
    param_2 = iVar2 + -1;
  }
  return *(int *)(DAT_004e03c8 + 0x124 + (param_2 + iVar1 * 0x61) * 4);
}


