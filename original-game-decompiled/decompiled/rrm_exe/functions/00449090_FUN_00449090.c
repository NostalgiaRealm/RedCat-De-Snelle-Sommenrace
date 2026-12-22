
/* ==== FUN_00449090 @ 00449090 ==== 
 * signature: undefined1 * __stdcall FUN_00449090(undefined1 * param_1, undefined1 * param_2, undefined1 * param_3)
 * body: 00449090-004490c7
 */

undefined1 * FUN_00449090(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_004497a0(param_3,param_1);
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}


