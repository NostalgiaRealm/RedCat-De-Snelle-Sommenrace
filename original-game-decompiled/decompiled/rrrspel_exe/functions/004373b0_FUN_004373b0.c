
/* ==== FUN_004373b0 @ 004373b0 ==== 
 * signature: void * __stdcall FUN_004373b0(undefined4 * param_1, undefined4 * param_2, void * param_3)
 * body: 004373b0-004373e0
 */

void * FUN_004373b0(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x16) {
    if (param_3 != (void *)0x0) {
      FUN_00437950(param_3,param_1);
    }
    param_3 = (void *)((int)param_3 + 0x58);
  }
  return param_3;
}


