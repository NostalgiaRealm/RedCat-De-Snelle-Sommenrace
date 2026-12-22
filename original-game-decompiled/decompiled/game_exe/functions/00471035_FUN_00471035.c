
/* ==== FUN_00471035 @ 00471035 ==== 
 * signature: int __cdecl FUN_00471035(int param_1)
 * body: 00471035-004710a1
 */

int __cdecl FUN_00471035(int param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (0 < in_EAX) {
    do {
      piVar1 = *(int **)(DAT_00516184 + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && ((piVar1[3] & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar2 = FUN_00470f60(piVar1);
          if (iVar2 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0)) {
          iVar2 = FUN_00470f60(piVar1);
          if (iVar2 == -1) {
            iVar5 = -1;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_005171a0);
  }
  if (param_1 != 1) {
    iVar3 = iVar5;
  }
  return iVar3;
}


