
/* ==== FUN_00410900 @ 00410900 ==== 
 * signature: int __cdecl FUN_00410900(int param_1)
 * body: 00410900-00410943
 */

int __cdecl FUN_00410900(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == -1) {
    return -1;
  }
  iVar1 = 0;
  piVar2 = &DAT_004c9fdc;
  do {
    if (*piVar2 == param_1) {
      return iVar1;
    }
    piVar2 = (int *)((int)piVar2 + 0xe1);
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4ca27f);
  FUN_00483730((byte *)s__s__d____Person__d__INTEL_INI__n_004a7ebc);
  return -2;
}


