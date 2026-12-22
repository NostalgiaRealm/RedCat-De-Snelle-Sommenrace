
/* ==== FUN_00416fa0 @ 00416fa0 ==== 
 * signature: undefined __stdcall FUN_00416fa0(void)
 * body: 00416fa0-00416fce
 */

void FUN_00416fa0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = &DAT_004a9258;
  do {
    iVar1 = FUN_00458130();
    iVar1 = FUN_004596a0(iVar1);
    if (iVar3 == iVar1) {
      *piVar2 = iVar3 + 1;
    }
    else {
      *piVar2 = iVar3;
    }
    iVar3 = iVar3 + 1;
    piVar2 = (int *)((int)piVar2 + 0x72);
  } while ((int)piVar2 < 0x4a93ae);
  return;
}


