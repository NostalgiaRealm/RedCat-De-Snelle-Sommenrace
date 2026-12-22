
/* ==== FUN_00412090 @ 00412090 ==== 
 * signature: undefined __cdecl FUN_00412090(undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6)
 * body: 00412090-004120c0
 */

void __cdecl
FUN_00412090(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  *param_3 = *param_5;
  param_3[1] = param_5[1];
  param_3[2] = param_5[2];
  *param_4 = *param_6;
  param_4[1] = param_6[1];
  param_4[2] = param_6[2];
  return;
}


