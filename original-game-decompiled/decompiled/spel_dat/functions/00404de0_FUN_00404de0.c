
/* ==== FUN_00404de0 @ 00404de0 ==== 
 * signature: undefined4 __cdecl FUN_00404de0(int param_1, int param_2)
 * body: 00404de0-00404e2a
 */

undefined4 __cdecl FUN_00404de0(int param_1,int param_2)

{
  if ((param_2 < param_1) && (param_1 - param_2 < DAT_0050ab20 / 2)) {
    return 1;
  }
  if ((param_1 < param_2) && (DAT_0050ab20 / 2 < param_2 - param_1)) {
    return 1;
  }
  return 0;
}


