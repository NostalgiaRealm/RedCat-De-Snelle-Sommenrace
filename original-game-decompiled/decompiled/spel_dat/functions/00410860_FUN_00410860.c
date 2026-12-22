
/* ==== FUN_00410860 @ 00410860 ==== 
 * signature: undefined4 __cdecl FUN_00410860(int param_1)
 * body: 00410860-004108a1
 */

undefined4 __cdecl FUN_00410860(int param_1)

{
  if (param_1 == -1) {
    return DAT_005005b0;
  }
  if ((-1 < param_1) && (param_1 < 3)) {
    return *(undefined4 *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  }
  FUN_00483730((byte *)s__s__d____Invalid_FSM_index__d____004a7e00);
  return 0;
}


