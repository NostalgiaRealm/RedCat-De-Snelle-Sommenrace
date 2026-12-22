
/* ==== FUN_00416f47 @ 00416f47 ==== 
 * signature: undefined4 __cdecl FUN_00416f47(int param_1)
 * body: 00416f47-00416f91
 */

undefined4 __cdecl FUN_00416f47(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  if (-1 < DAT_005005b4) {
    piVar3 = (int *)(&DAT_004cd118 + DAT_005005b4 * 4);
    iVar2 = DAT_005005b4;
    while (*piVar3 != 0) {
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -1;
      if (iVar2 < 0) {
        return uVar1;
      }
    }
    *(int *)((int)&DAT_004a9258 + param_1 * 0x72) = iVar2;
    uVar1 = 1;
    *(undefined4 *)(&DAT_004cd118 + iVar2 * 4) = 1;
  }
  return uVar1;
}


