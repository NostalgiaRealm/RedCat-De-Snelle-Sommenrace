
/* ==== FUN_004345b0 @ 004345b0 ==== 
 * signature: undefined __stdcall FUN_004345b0(void)
 * body: 004345b0-004345e4
 */

void FUN_004345b0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)&DAT_004e1b6c;
  do {
    if (piVar2[-1] != 0) {
      iVar1 = FUN_00434370(piVar2);
      if (iVar1 != 0) {
        FUN_00434510(iVar3);
      }
    }
    piVar2 = piVar2 + 10;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x4e1cfc);
  return;
}


