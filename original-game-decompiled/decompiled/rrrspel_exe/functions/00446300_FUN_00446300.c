
/* ==== FUN_00446300 @ 00446300 ==== 
 * signature: int __cdecl FUN_00446300(int param_1, int param_2, int param_3)
 * body: 00446300-004463e2
 */

int __cdecl FUN_00446300(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_004e7d34 < param_1)) {
    FUN_00465b80(s__rceng_get_waypoint_index__illeg_0049b68c);
  }
  if ((param_3 < 0) || (1 < param_3)) {
    FUN_00465b80(s__rceng_get_waypoint_position__il_0049b65c);
  }
  if (param_2 < 0) {
    FUN_00465b80(s__rceng_get_waypoint_position__il_0049b62c);
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      iVar1 = *(int *)(DAT_004e747c + param_1 * 4);
      iVar2 = *(int *)(DAT_004e7d30 + 0xe8 + iVar1 * 0x984);
      if (iVar2 <= param_2) {
        param_2 = iVar2 + -1;
      }
      return *(int *)(DAT_004e7d30 + 0x154 + (param_2 + iVar1 * 0x261) * 4);
    }
    return param_1;
  }
  iVar1 = *(int *)(DAT_004e747c + param_1 * 4);
  iVar2 = *(int *)(DAT_004e7d30 + 0xe4 + iVar1 * 0x984);
  if (iVar2 <= param_2) {
    param_2 = iVar2 + -1;
  }
  return *(int *)(DAT_004e7d30 + 0x124 + (param_2 + iVar1 * 0x261) * 4);
}


