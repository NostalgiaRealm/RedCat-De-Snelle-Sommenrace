
/* ==== FUN_004127f6 @ 004127f6 ==== 
 * signature: undefined4 __cdecl FUN_004127f6(int param_1)
 * body: 004127f6-00412849
 */

undefined4 __cdecl FUN_004127f6(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_old_control_state__004347a8);
  }
  return *(undefined4 *)(DAT_0043d818 + 0x14 + param_1 * 0x1c);
}


