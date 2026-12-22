
/* ==== FUN_0046c980 @ 0046c980 ==== 
 * signature: int __cdecl FUN_0046c980(int param_1, int param_2, int param_3)
 * body: 0046c980-0046c9b4
 */

int __cdecl FUN_0046c980(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004a0fe4;
  while (((piVar2[-1] != param_1 || (*piVar2 != param_2)) || (piVar2[1] != param_3))) {
    piVar2 = piVar2 + 5;
    iVar1 = iVar1 + 1;
    if (0x4a114b < (int)piVar2) {
      return -1;
    }
  }
  return iVar1;
}


