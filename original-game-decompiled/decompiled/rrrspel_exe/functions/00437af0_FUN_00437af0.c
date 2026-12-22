
/* ==== FUN_00437af0 @ 00437af0 ==== 
 * signature: undefined4 * __cdecl FUN_00437af0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00437af0-00437b15
 */

undefined4 * __cdecl FUN_00437af0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_3 = uVar1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}


