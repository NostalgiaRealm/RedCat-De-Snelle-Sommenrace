
/* ==== FUN_00412700 @ 00412700 ==== 
 * signature: int __cdecl FUN_00412700(int param_1, int param_2)
 * body: 00412700-00412770
 */

int __cdecl FUN_00412700(int param_1,int param_2)

{
  if ((param_1 < 0) || (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____get_previous_control_i_004346e4);
  }
  if (param_1 == 0) {
    param_1 = -1;
  }
  else {
    do {
      if (param_1 < 1) {
        return -1;
      }
      param_1 = param_1 + -1;
    } while (*(int *)(DAT_0043d818 + 8 + param_1 * 0x1c) != param_2);
  }
  return param_1;
}


