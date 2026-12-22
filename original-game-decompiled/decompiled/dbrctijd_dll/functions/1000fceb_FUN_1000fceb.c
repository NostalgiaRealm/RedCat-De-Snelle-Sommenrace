
/* ==== FUN_1000fceb @ 1000fceb ==== 
 * signature: int __cdecl FUN_1000fceb(int param_1, int * param_2)
 * body: 1000fceb-1000fd0d
 */

int __cdecl FUN_1000fceb(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[1];
  iVar2 = *param_2 + param_1;
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(iVar1 + param_1) + param_2[2]) + iVar1;
  }
  return iVar2;
}


