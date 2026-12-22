
/* ==== FUN_0042f760 @ 0042f760 ==== 
 * signature: undefined4 __stdcall FUN_0042f760(int param_1, int * param_2)
 * body: 0042f760-0042f760
 */

undefined4 FUN_0042f760(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0044a840(param_1,DAT_004dd320);
  if (iVar1 != 0) {
    *param_2 = DAT_004dd320;
    return 1;
  }
  return 0;
}


