
/* ==== FUN_0040b760 @ 0040b760 ==== 
 * signature: undefined4 __cdecl FUN_0040b760(int param_1)
 * body: 0040b760-0040b85f
 */

undefined4 __cdecl FUN_0040b760(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_004de4c0 < 1) {
    return 0;
  }
  piVar2 = &DAT_004da3c0;
  while( true ) {
    if ((((piVar2[2] == 0xb) && (*(int *)(&DAT_004a1160 + param_1 * 0x24) == 0)) && (*piVar2 != 0))
       && ((piVar2[0xce] == 0 && (*piVar2 == *(int *)(&DAT_004a1150 + param_1 * 0x24))))) {
      iVar1 = param_1 * 0x24;
      *(undefined4 *)(&DAT_004a114c + iVar1) = 6;
      *(int *)(&DAT_004a115c + iVar1) = iVar3;
      *(undefined4 *)(&DAT_004a1158 + iVar1) = 0;
      (&DAT_004da6f8)[iVar3 * 0xd0] = 1;
      return CONCAT31((int3)((uint)(iVar3 * 3) >> 8),1);
    }
    if (((piVar2[2] == 0xc) && (*(int *)(&DAT_004a1160 + param_1 * 0x24) == 1)) &&
       ((*piVar2 != 0 &&
        ((piVar2[0xce] == 0 && (*piVar2 == *(int *)(&DAT_004a1150 + param_1 * 0x24))))))) break;
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 0xd0;
    if (DAT_004de4c0 <= iVar3) {
      return 0;
    }
  }
  iVar1 = param_1 * 0x24;
  *(undefined4 *)(&DAT_004a114c + iVar1) = 6;
  *(int *)(&DAT_004a115c + iVar1) = iVar3;
  *(undefined4 *)(&DAT_004a1158 + iVar1) = 0;
  (&DAT_004da6f8)[iVar3 * 0xd0] = 1;
  return CONCAT31((int3)((uint)(iVar3 * 0x340) >> 8),1);
}


