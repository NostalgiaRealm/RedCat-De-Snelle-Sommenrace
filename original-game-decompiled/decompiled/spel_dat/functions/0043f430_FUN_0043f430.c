
/* ==== FUN_0043f430 @ 0043f430 ==== 
 * signature: undefined1 * __stdcall FUN_0043f430(undefined1 * param_1, undefined1 * param_2, undefined1 * param_3)
 * body: 0043f430-0043f467
 */

undefined1 * FUN_0043f430(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0043f9f0(param_3,param_1);
    param_1 = param_1 + 0x28;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}


