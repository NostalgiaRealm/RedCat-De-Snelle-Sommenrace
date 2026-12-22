
/* ==== FUN_00450edb @ 00450edb ==== 
 * signature: undefined __cdecl FUN_00450edb(uint param_1, int param_2, int * param_3, int * param_4)
 * body: 00450edb-00450f0b
 */

void __cdecl FUN_00450edb(uint param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    FUN_00450ea6(param_1,param_3,param_4);
  } while (*param_4 != -1);
  return;
}


