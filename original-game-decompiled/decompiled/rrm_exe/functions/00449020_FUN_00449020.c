
/* ==== FUN_00449020 @ 00449020 ==== 
 * signature: undefined1 * __stdcall FUN_00449020(undefined1 * param_1, undefined1 * param_2, undefined1 * param_3)
 * body: 00449020-00449057
 */

undefined1 * FUN_00449020(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00449650(param_3,param_1);
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}


