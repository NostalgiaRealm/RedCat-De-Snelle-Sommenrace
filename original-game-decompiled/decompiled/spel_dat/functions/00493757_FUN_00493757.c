
/* ==== FUN_00493757 @ 00493757 ==== 
 * signature: undefined __cdecl FUN_00493757(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00493757-00493787
 */

void __cdecl FUN_00493757(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00493722(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


