
/* ==== FUN_00468b60 @ 00468b60 ==== 
 * signature: undefined4 __cdecl FUN_00468b60(int * param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 00468b60-00468bdb
 */

undefined4 __cdecl FUN_00468b60(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  
  FUN_004659d0(s__s__d__004a2334);
  iVar1 = 0;
  if (0 < param_4) {
    do {
      FUN_004659d0(s__s__d__004a2334);
      FUN_00468a80(param_1,param_2,iVar1,param_3,param_5);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_4);
  }
  FUN_004659d0(s__s__d__004a2334);
  return 0;
}


