
/* ==== FUN_00467d60 @ 00467d60 ==== 
 * signature: undefined4 __cdecl FUN_00467d60(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 00467d60-00467e42
 */

undefined4 __cdecl FUN_00467d60(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_0050b42c < param_1)) {
    FUN_00483730((byte *)s__rceng_get_waypoint_index__illeg_004c0fdc);
  }
  if ((param_4 < 0) || (1 < param_4)) {
    FUN_00483730((byte *)s__rceng_get_waypoint_position__il_004c0fac);
  }
  if (param_3 < 0) {
    FUN_00483730((byte *)s__rceng_get_waypoint_position__il_004c0f7c);
  }
  if (param_4 != 0) {
    if (param_4 == 1) {
      iVar1 = *(int *)(DAT_0050ab1c + param_1 * 4);
      iVar2 = *(int *)(DAT_0050b428 + 0xe8 + iVar1 * 0x984);
      if (iVar2 <= param_3) {
        param_3 = iVar2 + -1;
      }
      return *(undefined4 *)(DAT_0050b428 + 0x154 + (param_3 + iVar1 * 0x261) * 4);
    }
    return param_2;
  }
  iVar1 = *(int *)(DAT_0050ab1c + param_1 * 4);
  iVar2 = *(int *)(DAT_0050b428 + 0xe4 + iVar1 * 0x984);
  if (iVar2 <= param_3) {
    param_3 = iVar2 + -1;
  }
  return *(undefined4 *)(DAT_0050b428 + 0x124 + (param_3 + iVar1 * 0x261) * 4);
}


