
/* ==== FUN_00433bb0 @ 00433bb0 ==== 
 * signature: undefined __stdcall FUN_00433bb0(void)
 * body: 00433bb0-00433be4
 */

void FUN_00433bb0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)&DAT_004da234;
  do {
    if (piVar2[-1] != 0) {
      iVar1 = FUN_00433970(piVar2);
      if (iVar1 != 0) {
        FUN_00433b10(iVar3);
      }
    }
    piVar2 = piVar2 + 10;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x4da3c4);
  return;
}


