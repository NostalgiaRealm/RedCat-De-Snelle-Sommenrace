
/* ==== FUN_00406850 @ 00406850 ==== 
 * signature: int __cdecl FUN_00406850(int param_1)
 * body: 00406850-0040687f
 */

int __cdecl FUN_00406850(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004a9260;
  do {
    if (param_1 == *piVar1) {
      iVar2 = iVar2 + 1;
    }
    piVar1 = (int *)((int)piVar1 + 0x72);
  } while ((int)piVar1 < 0x4a93b6);
  if (param_1 == DAT_005005e8) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 < 2) {
    return 0;
  }
  return iVar2 + -1;
}


