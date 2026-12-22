
/* ==== FUN_004165c3 @ 004165c3 ==== 
 * signature: undefined4 __fastcall FUN_004165c3(undefined4 * param_1)
 * body: 004165c3-004165fa
 */

undefined4 __fastcall FUN_004165c3(undefined4 *param_1)

{
  if (param_1[9] == 0) {
    param_1 = (undefined4 *)FUN_004164b5(param_1);
  }
  else if (param_1[9] == 1) {
    param_1 = (undefined4 *)FUN_0041640b();
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


