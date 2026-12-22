
/* ==== FUN_0042fb40 @ 0042fb40 ==== 
 * signature: int __cdecl FUN_0042fb40(int param_1, int param_2, int param_3)
 * body: 0042fb40-0042fb74
 */

int __cdecl FUN_0042fb40(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_00463cd4;
  while (((piVar2[-1] != param_1 || (*piVar2 != param_2)) || (piVar2[1] != param_3))) {
    piVar2 = piVar2 + 5;
    iVar1 = iVar1 + 1;
    if (0x463e3b < (int)piVar2) {
      return -1;
    }
  }
  return iVar1;
}


