
/* ==== FUN_004490d0 @ 004490d0 ==== 
 * signature: undefined __stdcall FUN_004490d0(undefined1 * param_1, int param_2, undefined1 * param_3)
 * body: 004490d0-004490f8
 */

void FUN_004490d0(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004497a0(param_1,param_3);
    param_1 = param_1 + 0x14;
  }
  return;
}


