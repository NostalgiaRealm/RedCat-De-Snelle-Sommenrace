
/* ==== FUN_004129f6 @ 004129f6 ==== 
 * signature: undefined4 __cdecl FUN_004129f6(int param_1)
 * body: 004129f6-00412a48
 */

undefined4 __cdecl FUN_004129f6(int param_1)

{
  if (((*(int *)(DAT_0043d850 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d84c < param_1)) {
    FUN_0040187a((byte *)s__s__d_____get_control_x__control_004348f8);
  }
  return *(undefined4 *)(DAT_0043d850 + param_1 * 0x1c);
}


