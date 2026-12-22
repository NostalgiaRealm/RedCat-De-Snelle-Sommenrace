
/* ==== FUN_0046b6c0 @ 0046b6c0 ==== 
 * signature: undefined4 __cdecl FUN_0046b6c0(int * param_1)
 * body: 0046b6c0-0046b758
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0046b6c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  DAT_004a2ca4 = 0;
  iVar1 = param_1[1];
  for (piVar3 = param_1; (iVar1 != -1 && (*piVar3 != -1)); piVar3 = piVar3 + 3) {
    iVar1 = piVar3[4];
    DAT_004a2ca4 = DAT_004a2ca4 + 1;
  }
  iVar1 = FUN_0046b760(DAT_004a2ca4);
  if (iVar1 != 0) {
    return 2000;
  }
  iVar1 = 0;
  if (0 < DAT_004a2ca4) {
    iVar2 = 0;
    piVar3 = param_1 + 2;
    do {
      iVar1 = iVar1 + 1;
      *(int *)(DAT_005129b4 + iVar2) = piVar3[-2];
      *(int *)(DAT_005129b4 + 4 + iVar2) = piVar3[-1];
      *(int *)(DAT_005129b4 + 8 + iVar2) = *piVar3;
      iVar2 = iVar2 + 0xc;
      piVar3 = piVar3 + 3;
    } while (iVar1 < DAT_004a2ca4);
  }
  _DAT_005129b8 = 1;
  return 0;
}


