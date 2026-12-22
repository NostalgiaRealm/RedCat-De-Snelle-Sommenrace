
/* ==== FUN_0048d200 @ 0048d200 ==== 
 * signature: undefined __cdecl FUN_0048d200(int param_1, int * param_2)
 * body: 0048d200-0048d22d
 */

void __cdecl FUN_0048d200(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  while (iVar2 != -1) {
    FUN_0048d1b0((int *)(param_1 + iVar2 * 0xc));
    piVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    iVar2 = *piVar1;
  }
  return;
}


