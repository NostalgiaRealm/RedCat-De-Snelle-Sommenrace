
/* ==== FUN_00448fb0 @ 00448fb0 ==== 
 * signature: undefined1 * __stdcall FUN_00448fb0(undefined1 * param_1, undefined1 * param_2, undefined1 * param_3)
 * body: 00448fb0-00448fe7
 */

undefined1 * FUN_00448fb0(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00449500(param_3,param_1);
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}


