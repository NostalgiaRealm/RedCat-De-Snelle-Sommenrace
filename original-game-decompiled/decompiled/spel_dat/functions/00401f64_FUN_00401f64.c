
/* ==== FUN_00401f64 @ 00401f64 ==== 
 * signature: undefined4 __stdcall FUN_00401f64(int param_1)
 * body: 00401f64-00401f6f
 */

undefined4 FUN_00401f64(int param_1)

{
  if (3.0 < *(float *)(&DAT_004c9f88 + param_1 * 0xe1)) {
    return 1;
  }
  return 0;
}


