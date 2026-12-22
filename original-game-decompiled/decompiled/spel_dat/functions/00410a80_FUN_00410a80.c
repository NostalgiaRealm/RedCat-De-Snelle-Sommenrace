
/* ==== FUN_00410a80 @ 00410a80 ==== 
 * signature: undefined4 __cdecl FUN_00410a80(int param_1)
 * body: 00410a80-00410ac5
 */

undefined4 __cdecl FUN_00410a80(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_005005e8 + -1 == param_1) {
    return DAT_005005b0;
  }
  iVar2 = 0;
  piVar1 = &DAT_004a9260;
  do {
    if (*piVar1 + -1 == param_1) {
      return *(undefined4 *)((int)&DAT_004a9264 + iVar2 * 0x72);
    }
    piVar1 = (int *)((int)piVar1 + 0x72);
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4a93b6);
  return 0xffffffff;
}


