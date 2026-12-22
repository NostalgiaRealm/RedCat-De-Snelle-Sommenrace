
/* ==== FUN_00412946 @ 00412946 ==== 
 * signature: undefined4 __cdecl FUN_00412946(int param_1)
 * body: 00412946-00412998
 */

undefined4 __cdecl FUN_00412946(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_control_x__control_004348c8);
  }
  return *(undefined4 *)(DAT_0043d818 + param_1 * 0x1c);
}


