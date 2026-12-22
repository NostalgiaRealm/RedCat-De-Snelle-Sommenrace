
/* ==== FUN_00401f70 @ 00401f70 ==== 
 * signature: undefined __cdecl FUN_00401f70(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00401f70-00401fa8
 */

void __cdecl FUN_00401f70(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00401f20(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


