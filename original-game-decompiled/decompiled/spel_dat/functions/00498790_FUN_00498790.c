
/* ==== FUN_00498790 @ 00498790 ==== 
 * signature: undefined __cdecl FUN_00498790(int param_1, undefined4 * param_2)
 * body: 00498790-004987aa
 */

void __cdecl FUN_00498790(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 - (int)param_2;
  iVar2 = 3;
  do {
    *(undefined4 *)(iVar1 + (int)param_2) = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


