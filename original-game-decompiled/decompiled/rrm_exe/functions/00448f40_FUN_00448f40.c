
/* ==== FUN_00448f40 @ 00448f40 ==== 
 * signature: undefined1 * __stdcall FUN_00448f40(undefined1 * param_1, undefined1 * param_2, undefined1 * param_3)
 * body: 00448f40-00448f77
 */

undefined1 * FUN_00448f40(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_004493b0(param_3,param_1);
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}


