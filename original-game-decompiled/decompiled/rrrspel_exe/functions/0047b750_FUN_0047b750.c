
/* ==== FUN_0047b750 @ 0047b750 ==== 
 * signature: undefined __cdecl FUN_0047b750(int param_1, undefined4 * param_2)
 * body: 0047b750-0047b76c
 */

void __cdecl FUN_0047b750(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 - (int)param_2;
  iVar2 = 3;
  do {
    *(undefined4 *)((int)param_2 + iVar1) = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


