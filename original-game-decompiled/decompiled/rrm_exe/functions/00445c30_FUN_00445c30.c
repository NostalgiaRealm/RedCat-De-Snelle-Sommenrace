
/* ==== FUN_00445c30 @ 00445c30 ==== 
 * signature: undefined4 __stdcall FUN_00445c30(int * param_1, int * param_2, undefined4 * param_3)
 * body: 00445c30-00445c98
 */

undefined4 FUN_00445c30(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  *param_3 = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))();
  iVar2 = 4;
  bVar4 = true;
  piVar3 = param_2;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar4 = *piVar3 == *piVar1;
    piVar3 = piVar3 + 1;
    piVar1 = piVar1 + 1;
  } while (bVar4);
  if (!bVar4) {
    iVar2 = 4;
    bVar4 = true;
    piVar3 = param_2;
    piVar1 = &DAT_0045d258;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar4 = *piVar3 == *piVar1;
      piVar3 = piVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (bVar4);
    if (!bVar4) {
      iVar2 = 4;
      bVar4 = true;
      piVar3 = &DAT_0045d248;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar4 = *param_2 == *piVar3;
        param_2 = param_2 + 1;
        piVar3 = piVar3 + 1;
      } while (bVar4);
      if (!bVar4) {
        return 0x80004001;
      }
    }
  }
  *param_3 = param_1;
  return 0;
}


