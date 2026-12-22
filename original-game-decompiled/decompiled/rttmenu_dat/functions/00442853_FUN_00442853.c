
/* ==== FUN_00442853 @ 00442853 ==== 
 * signature: undefined __cdecl FUN_00442853(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00442853-00442883
 */

void __cdecl FUN_00442853(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_0044281e(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


