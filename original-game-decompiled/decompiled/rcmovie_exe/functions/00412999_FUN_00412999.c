
/* ==== FUN_00412999 @ 00412999 ==== 
 * signature: undefined4 __cdecl FUN_00412999(int param_1)
 * body: 00412999-004129ec
 */

undefined4 __cdecl FUN_00412999(int param_1)

{
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_control_y__control_0043490c);
  }
  return *(undefined4 *)(DAT_0043d818 + 4 + param_1 * 0x1c);
}


