
/* ==== FUN_1000f469 @ 1000f469 ==== 
 * signature: undefined __cdecl FUN_1000f469(undefined4 * param_1, undefined4 * param_2)
 * body: 1000f469-1000f482
 */

void __cdecl FUN_1000f469(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


