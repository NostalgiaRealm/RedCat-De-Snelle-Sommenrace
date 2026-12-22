
/* ==== FUN_004151e0 @ 004151e0 ==== 
 * signature: undefined4 __cdecl FUN_004151e0(int param_1)
 * body: 004151e0-00415223
 */

undefined4 __cdecl FUN_004151e0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 0;
  if (DAT_004d5bec < 7) {
    piVar2 = &DAT_004a2dc0 + DAT_004d5bec;
    iVar3 = DAT_004d5bec;
    while (*piVar2 != 0) {
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + 1;
      if (0x4a2ddb < (int)piVar2) {
        return uVar1;
      }
    }
    (&DAT_00484b60)[param_1 * 0x16] = iVar3;
    uVar1 = 1;
    (&DAT_004a2dc0)[iVar3] = 1;
  }
  return uVar1;
}


