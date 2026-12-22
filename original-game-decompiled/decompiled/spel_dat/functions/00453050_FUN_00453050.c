
/* ==== FUN_00453050 @ 00453050 ==== 
 * signature: int __cdecl FUN_00453050(int * param_1)
 * body: 00453050-00453088
 */

int __cdecl FUN_00453050(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (*param_1 != -1) {
    piVar3 = param_1 + 3;
    do {
      if (param_1[1] == -1) {
        return iVar2;
      }
      if (piVar3[-1] == -1) {
        return iVar2;
      }
      if (*piVar3 == 0) {
        return iVar2;
      }
      if (piVar3[1] == -1) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar3 + 4;
      param_1 = piVar3 + 4;
      piVar3 = piVar3 + 7;
    } while (*piVar1 != -1);
  }
  return iVar2;
}


