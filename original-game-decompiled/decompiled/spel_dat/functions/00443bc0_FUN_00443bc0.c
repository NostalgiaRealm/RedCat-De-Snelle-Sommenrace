
/* ==== FUN_00443bc0 @ 00443bc0 ==== 
 * signature: undefined4 * __stdcall FUN_00443bc0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00443bc0-00443bf7
 */

undefined4 * FUN_00443bc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00444880(param_3,param_1);
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}


