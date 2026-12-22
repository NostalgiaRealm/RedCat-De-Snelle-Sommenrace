
/* ==== FUN_00422024 @ 00422024 ==== 
 * signature: undefined __cdecl FUN_00422024(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00422024-00422054
 */

void __cdecl FUN_00422024(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00421fef(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


