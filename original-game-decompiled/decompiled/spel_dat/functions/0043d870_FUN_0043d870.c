
/* ==== FUN_0043d870 @ 0043d870 ==== 
 * signature: undefined __stdcall FUN_0043d870(void)
 * body: 0043d870-0043d8a4
 */

void FUN_0043d870(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = (int *)&DAT_00504794;
  do {
    if (piVar2[-1] != 0) {
      iVar1 = FUN_0043d600(piVar2);
      if (iVar1 != 0) {
        FUN_0043d7b0(iVar3);
      }
    }
    piVar2 = piVar2 + 10;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < 0x504924);
  return;
}


