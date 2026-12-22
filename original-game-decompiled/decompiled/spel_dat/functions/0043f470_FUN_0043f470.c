
/* ==== FUN_0043f470 @ 0043f470 ==== 
 * signature: undefined __stdcall FUN_0043f470(undefined1 * param_1, int param_2, undefined1 * param_3)
 * body: 0043f470-0043f498
 */

void FUN_0043f470(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0043f9f0(param_1,param_3);
    param_1 = param_1 + 0x28;
  }
  return;
}


