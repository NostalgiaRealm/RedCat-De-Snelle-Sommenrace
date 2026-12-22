
/* ==== FUN_10013d14 @ 10013d14 ==== 
 * signature: undefined __cdecl FUN_10013d14(int param_1, undefined4 * param_2)
 * body: 10013d14-10013d2e
 */

void __cdecl FUN_10013d14(int param_1,undefined4 *param_2)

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


