
/* ==== FUN_00412010 @ 00412010 ==== 
 * signature: int __cdecl FUN_00412010(int param_1)
 * body: 00412010-0041204b
 */

int __cdecl FUN_00412010(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_004cb82c == 0) {
    FUN_00483730((byte *)s__s___d__Array_of_active_cops_not_004a8270);
  }
  iVar1 = 0;
  piVar2 = &DAT_004cb7d8;
  do {
    if (*piVar2 == param_1) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4cb828);
  return -1;
}


