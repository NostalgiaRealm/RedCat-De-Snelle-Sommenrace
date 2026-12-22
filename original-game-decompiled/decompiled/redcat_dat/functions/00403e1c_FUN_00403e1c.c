
/* ==== FUN_00403e1c @ 00403e1c ==== 
 * signature: undefined __cdecl FUN_00403e1c(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00403e1c-00403e4c
 */

void __cdecl FUN_00403e1c(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00403de7(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


