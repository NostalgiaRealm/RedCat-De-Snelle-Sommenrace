
/* ==== FUN_00401d97 @ 00401d97 ==== 
 * signature: undefined __cdecl FUN_00401d97(undefined4 * param_1, undefined4 * param_2)
 * body: 00401d97-00401db0
 */

void __cdecl FUN_00401d97(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


