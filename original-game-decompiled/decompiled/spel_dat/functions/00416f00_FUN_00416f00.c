
/* ==== FUN_00416f00 @ 00416f00 ==== 
 * signature: undefined4 __cdecl FUN_00416f00(int param_1)
 * body: 00416f00-00416f46
 */

undefined4 __cdecl FUN_00416f00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  if (DAT_005005b4 < 9) {
    piVar3 = (int *)(&DAT_004cd118 + DAT_005005b4 * 4);
    iVar2 = DAT_005005b4;
    while (*piVar3 != 0) {
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + 1;
      if (0x4cd13b < (int)piVar3) {
        return uVar1;
      }
    }
    *(int *)((int)&DAT_004a9258 + param_1 * 0x72) = iVar2;
    uVar1 = 1;
    *(undefined4 *)(&DAT_004cd118 + iVar2 * 4) = 1;
  }
  return uVar1;
}


