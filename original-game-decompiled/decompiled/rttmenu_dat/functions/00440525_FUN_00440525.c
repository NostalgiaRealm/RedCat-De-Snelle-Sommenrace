
/* ==== FUN_00440525 @ 00440525 ==== 
 * signature: undefined __cdecl FUN_00440525(undefined4 * param_1, undefined4 * param_2)
 * body: 00440525-0044053e
 */

void __cdecl FUN_00440525(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


