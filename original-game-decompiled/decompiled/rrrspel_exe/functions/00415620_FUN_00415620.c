
/* ==== FUN_00415620 @ 00415620 ==== 
 * signature: undefined4 __cdecl FUN_00415620(int param_1)
 * body: 00415620-00415663
 */

undefined4 __cdecl FUN_00415620(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 0;
  if (DAT_004dd324 < 7) {
    piVar2 = &DAT_004aa500 + DAT_004dd324;
    iVar3 = DAT_004dd324;
    while (*piVar2 != 0) {
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + 1;
      if (0x4aa51b < (int)piVar2) {
        return uVar1;
      }
    }
    (&DAT_0048bc30)[param_1 * 0x16] = iVar3;
    uVar1 = 1;
    (&DAT_004aa500)[iVar3] = 1;
  }
  return uVar1;
}


