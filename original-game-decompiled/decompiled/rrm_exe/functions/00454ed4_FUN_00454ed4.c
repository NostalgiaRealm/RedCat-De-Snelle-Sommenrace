
/* ==== FUN_00454ed4 @ 00454ed4 ==== 
 * signature: undefined __cdecl FUN_00454ed4(int param_1, undefined4 * param_2)
 * body: 00454ed4-00454eee
 */

void __cdecl FUN_00454ed4(int param_1,undefined4 *param_2)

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


