
/* ==== FUN_00402820 @ 00402820 ==== 
 * signature: undefined __stdcall FUN_00402820(undefined4 param_1, undefined4 param_2, int param_3, undefined * param_4)
 * body: 00402820-00402849
 */

void FUN_00402820(undefined4 param_1,undefined4 param_2,int param_3,undefined *param_4)

{
  if (-1 < param_3 + -1) {
    do {
      (*(code *)param_4)();
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


