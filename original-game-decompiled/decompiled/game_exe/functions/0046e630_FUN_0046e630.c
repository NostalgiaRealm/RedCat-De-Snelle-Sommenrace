
/* ==== FUN_0046e630 @ 0046e630 ==== 
 * signature: undefined __cdecl FUN_0046e630(undefined4 * param_1, undefined4 * param_2)
 * body: 0046e630-0046e64f
 */

void __cdecl FUN_0046e630(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


