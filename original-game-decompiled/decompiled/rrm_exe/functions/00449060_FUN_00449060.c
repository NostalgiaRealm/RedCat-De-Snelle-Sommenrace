
/* ==== FUN_00449060 @ 00449060 ==== 
 * signature: undefined __stdcall FUN_00449060(undefined1 * param_1, int param_2, undefined1 * param_3)
 * body: 00449060-00449088
 */

void FUN_00449060(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00449650(param_1,param_3);
    param_1 = param_1 + 0x14;
  }
  return;
}


