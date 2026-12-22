
/* ==== FUN_0042c480 @ 0042c480 ==== 
 * signature: undefined __cdecl FUN_0042c480(int param_1, int * param_2)
 * body: 0042c480-0042c4ad
 */

void __cdecl FUN_0042c480(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  while (iVar2 != -1) {
    FUN_0042c430((int *)(param_1 + iVar2 * 0xc));
    piVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    iVar2 = *piVar1;
  }
  return;
}


