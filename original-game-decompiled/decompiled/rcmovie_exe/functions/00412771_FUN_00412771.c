
/* ==== FUN_00412771 @ 00412771 ==== 
 * signature: int __cdecl FUN_00412771(int param_1, int param_2)
 * body: 00412771-004127eb
 */

int __cdecl FUN_00412771(int param_1,int param_2)

{
  if ((param_1 < 0) || (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_next_control_index_00434748);
  }
  if (param_1 == DAT_0043d814) {
    param_1 = -1;
  }
  else {
    do {
      if (DAT_0043d814 <= param_1) {
        return -1;
      }
      param_1 = param_1 + 1;
    } while (*(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) != param_2);
  }
  return param_1;
}


