
/* ==== FUN_00448f80 @ 00448f80 ==== 
 * signature: undefined __stdcall FUN_00448f80(undefined1 * param_1, int param_2, undefined1 * param_3)
 * body: 00448f80-00448fa8
 */

void FUN_00448f80(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004493b0(param_1,param_3);
    param_1 = param_1 + 0x14;
  }
  return;
}


