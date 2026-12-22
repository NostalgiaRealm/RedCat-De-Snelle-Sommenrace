
/* ==== FUN_00401df8 @ 00401df8 ==== 
 * signature: undefined __cdecl FUN_00401df8(undefined4 * param_1, undefined4 * param_2)
 * body: 00401df8-00401e11
 */

void __cdecl FUN_00401df8(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


