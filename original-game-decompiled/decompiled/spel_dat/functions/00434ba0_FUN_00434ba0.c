
/* ==== FUN_00434ba0 @ 00434ba0 ==== 
 * signature: undefined1 * __stdcall FUN_00434ba0(undefined1 * param_1, undefined1 * param_2, undefined1 * param_3)
 * body: 00434ba0-00434bd7
 */

undefined1 * FUN_00434ba0(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00435240(param_3,param_1);
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}


