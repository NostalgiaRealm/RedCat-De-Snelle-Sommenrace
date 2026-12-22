
/* ==== FUN_004086e0 @ 004086e0 ==== 
 * signature: undefined4 __cdecl FUN_004086e0(int param_1, int param_2)
 * body: 004086e0-0040872c
 */

undefined4 __cdecl FUN_004086e0(int param_1,int param_2)

{
  if ((param_2 < param_1) && (param_1 - param_2 < DAT_004e7480 / 2)) {
    return 1;
  }
  if ((param_1 < param_2) && (DAT_004e7480 / 2 < param_2 - param_1)) {
    return 1;
  }
  return 0;
}


