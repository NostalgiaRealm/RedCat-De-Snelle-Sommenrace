
/* ==== FUN_00470800 @ 00470800 ==== 
 * signature: int __cdecl FUN_00470800(int param_1, int * param_2)
 * body: 00470800-00470824
 */

int __cdecl FUN_00470800(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + *param_2;
  iVar1 = param_2[1];
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(param_1 + iVar1) + param_2[2]) + iVar1;
  }
  return iVar2;
}


