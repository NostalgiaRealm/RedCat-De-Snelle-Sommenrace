
/* ==== FUN_00444370 @ 00444370 ==== 
 * signature: undefined __stdcall FUN_00444370(undefined1 * param_1, int param_2, undefined1 * param_3)
 * body: 00444370-00444398
 */

void FUN_00444370(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004446b0(param_1,param_3);
    param_1 = param_1 + 0x14;
  }
  return;
}


