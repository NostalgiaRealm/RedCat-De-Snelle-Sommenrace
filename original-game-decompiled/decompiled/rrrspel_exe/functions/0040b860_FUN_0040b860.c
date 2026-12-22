
/* ==== FUN_0040b860 @ 0040b860 ==== 
 * signature: undefined4 __cdecl FUN_0040b860(int param_1)
 * body: 0040b860-0040b95f
 */

undefined4 __cdecl FUN_0040b860(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_004e5df8 < 1) {
    return 0;
  }
  piVar2 = &DAT_004e1cf8;
  while( true ) {
    if ((((piVar2[2] == 0xb) && (*(int *)(&DAT_004a88a0 + param_1 * 0x24) == 0)) && (*piVar2 != 0))
       && ((piVar2[0xce] == 0 && (*piVar2 == *(int *)(&DAT_004a8890 + param_1 * 0x24))))) {
      iVar1 = param_1 * 0x24;
      *(undefined4 *)(&DAT_004a888c + iVar1) = 6;
      *(int *)(&DAT_004a889c + iVar1) = iVar3;
      *(undefined4 *)(&DAT_004a8898 + iVar1) = 0;
      (&DAT_004e2030)[iVar3 * 0xd0] = 1;
      return CONCAT31((int3)((uint)(iVar3 * 3) >> 8),1);
    }
    if (((piVar2[2] == 0xc) && (*(int *)(&DAT_004a88a0 + param_1 * 0x24) == 1)) &&
       ((*piVar2 != 0 &&
        ((piVar2[0xce] == 0 && (*piVar2 == *(int *)(&DAT_004a8890 + param_1 * 0x24))))))) break;
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 0xd0;
    if (DAT_004e5df8 <= iVar3) {
      return 0;
    }
  }
  iVar1 = param_1 * 0x24;
  *(undefined4 *)(&DAT_004a888c + iVar1) = 6;
  *(int *)(&DAT_004a889c + iVar1) = iVar3;
  *(undefined4 *)(&DAT_004a8898 + iVar1) = 0;
  (&DAT_004e2030)[iVar3 * 0xd0] = 1;
  return CONCAT31((int3)((uint)(iVar3 * 0x340) >> 8),1);
}


