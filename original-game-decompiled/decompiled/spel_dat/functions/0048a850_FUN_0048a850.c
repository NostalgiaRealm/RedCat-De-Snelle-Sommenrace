
/* ==== FUN_0048a850 @ 0048a850 ==== 
 * signature: int __cdecl FUN_0048a850(int param_1, int param_2, int param_3)
 * body: 0048a850-0048a884
 */

int __cdecl FUN_0048a850(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004c4d74;
  while (((piVar2[-1] != param_1 || (*piVar2 != param_2)) || (piVar2[1] != param_3))) {
    piVar2 = piVar2 + 5;
    iVar1 = iVar1 + 1;
    if (0x4c4edb < (int)piVar2) {
      return -1;
    }
  }
  return iVar1;
}


