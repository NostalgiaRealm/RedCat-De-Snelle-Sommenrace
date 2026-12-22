
/* ==== FUN_00438c91 @ 00438c91 ==== 
 * signature: int __cdecl FUN_00438c91(int param_1, int param_2)
 * body: 00438c91-00438d0b
 */

int __cdecl FUN_00438c91(int param_1,int param_2)

{
  if ((param_1 < 0) || (DAT_0047cf24 < param_1)) {
    FUN_004265ba((byte *)s__s__d_____get_next_control_index_00471294);
  }
  if (param_1 == DAT_0047cf24) {
    param_1 = -1;
  }
  else {
    do {
      if (DAT_0047cf24 <= param_1) {
        return -1;
      }
      param_1 = param_1 + 1;
    } while (*(int *)(DAT_0047cf28 + 8 + param_1 * 0x1c) != param_2);
  }
  return param_1;
}


