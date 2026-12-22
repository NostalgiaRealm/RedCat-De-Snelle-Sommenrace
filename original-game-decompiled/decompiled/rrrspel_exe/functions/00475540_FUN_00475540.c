
/* ==== FUN_00475540 @ 00475540 ==== 
 * signature: int __cdecl FUN_00475540(int param_1, int * param_2)
 * body: 00475540-00475564
 */

int __cdecl FUN_00475540(int param_1,int *param_2)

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


