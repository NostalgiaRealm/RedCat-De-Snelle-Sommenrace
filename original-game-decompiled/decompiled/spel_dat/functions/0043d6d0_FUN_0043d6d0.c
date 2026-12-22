
/* ==== FUN_0043d6d0 @ 0043d6d0 ==== 
 * signature: int __stdcall FUN_0043d6d0(void)
 * body: 0043d6d0-0043d6eb
 */

int FUN_0043d6d0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_00504790;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 10;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x504920);
  return -1;
}


