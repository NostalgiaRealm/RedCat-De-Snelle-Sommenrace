
/* ==== FUN_00404b50 @ 00404b50 ==== 
 * signature: undefined __cdecl FUN_00404b50(int * param_1, int param_2, int param_3, int param_4)
 * body: 00404b50-00404bbe
 */

void __cdecl FUN_00404b50(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (param_1[2] == -1) {
    if (*param_1 == 1) {
      param_3 = param_1[1];
    }
    while (((param_3 != 0 &&
            (param_2 = *(int *)(param_2 * 0x50 + 0x14 + DAT_004e7d78), param_2 != -1)) &&
           (bVar1 = FUN_00404c20(param_1 + 2,(float *)(param_1 + 3),param_2,param_4),
           CONCAT31(extraout_var,bVar1) != 1))) {
      param_3 = param_3 + -1;
    }
  }
  return;
}


