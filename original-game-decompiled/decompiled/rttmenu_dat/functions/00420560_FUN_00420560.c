
/* ==== FUN_00420560 @ 00420560 ==== 
 * signature: undefined __stdcall FUN_00420560(int param_1, int param_2, undefined1 * param_3)
 * body: 00420560-00420598
 */

void FUN_00420560(int param_1,int param_2,undefined1 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004205c0(param_1,param_3);
    param_1 = param_1 + 0x10;
  }
  return;
}


