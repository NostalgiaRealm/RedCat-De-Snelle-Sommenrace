
/* ==== FUN_00415230 @ 00415230 ==== 
 * signature: undefined4 __cdecl FUN_00415230(int param_1)
 * body: 00415230-0041526e
 */

undefined4 __cdecl FUN_00415230(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  if (-1 < DAT_004d5bec) {
    piVar3 = &DAT_004a2dc0 + DAT_004d5bec;
    iVar2 = DAT_004d5bec;
    while (*piVar3 != 0) {
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -1;
      if (iVar2 < 0) {
        return uVar1;
      }
    }
    (&DAT_00484b60)[param_1 * 0x16] = iVar2;
    uVar1 = 1;
    (&DAT_004a2dc0)[iVar2] = 1;
  }
  return uVar1;
}


