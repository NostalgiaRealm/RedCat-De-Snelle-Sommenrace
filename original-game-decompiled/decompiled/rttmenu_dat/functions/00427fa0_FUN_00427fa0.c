
/* ==== FUN_00427fa0 @ 00427fa0 ==== 
 * signature: undefined4 __cdecl FUN_00427fa0(int * param_1)
 * body: 00427fa0-00428038
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00427fa0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  DAT_004656e4 = 0;
  iVar1 = param_1[1];
  for (piVar3 = param_1; (iVar1 != -1 && (*piVar3 != -1)); piVar3 = piVar3 + 3) {
    iVar1 = piVar3[4];
    DAT_004656e4 = DAT_004656e4 + 1;
  }
  iVar1 = FUN_00428040(DAT_004656e4);
  if (iVar1 != 0) {
    return 2000;
  }
  iVar1 = 0;
  if (0 < DAT_004656e4) {
    iVar2 = 0;
    piVar3 = param_1 + 2;
    do {
      iVar1 = iVar1 + 1;
      *(int *)(iVar2 + DAT_00473560) = piVar3[-2];
      *(int *)(iVar2 + 4 + DAT_00473560) = piVar3[-1];
      *(int *)(iVar2 + 8 + DAT_00473560) = *piVar3;
      iVar2 = iVar2 + 0xc;
      piVar3 = piVar3 + 3;
    } while (iVar1 < DAT_004656e4);
  }
  _DAT_00473564 = 1;
  return 0;
}


