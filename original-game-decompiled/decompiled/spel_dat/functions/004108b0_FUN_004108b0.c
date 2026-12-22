
/* ==== FUN_004108b0 @ 004108b0 ==== 
 * signature: int __cdecl FUN_004108b0(int param_1)
 * body: 004108b0-004108f2
 */

int __cdecl FUN_004108b0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_005005b0 == param_1) {
    return -1;
  }
  iVar1 = 0;
  piVar2 = &DAT_004c9f70;
  do {
    if (*piVar2 == param_1) {
      return iVar1;
    }
    piVar2 = (int *)((int)piVar2 + 0xe1);
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4ca213);
  FUN_00483730((byte *)s__s__d____Object___d__is_not_an_A_004a7e5c);
  return 0;
}


