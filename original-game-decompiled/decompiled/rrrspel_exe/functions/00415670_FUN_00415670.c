
/* ==== FUN_00415670 @ 00415670 ==== 
 * signature: undefined4 __cdecl FUN_00415670(int param_1)
 * body: 00415670-004156ae
 */

undefined4 __cdecl FUN_00415670(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  if (-1 < DAT_004dd324) {
    piVar3 = &DAT_004aa500 + DAT_004dd324;
    iVar2 = DAT_004dd324;
    while (*piVar3 != 0) {
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -1;
      if (iVar2 < 0) {
        return uVar1;
      }
    }
    (&DAT_0048bc30)[param_1 * 0x16] = iVar2;
    uVar1 = 1;
    (&DAT_004aa500)[iVar2] = 1;
  }
  return uVar1;
}


