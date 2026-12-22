
/* ==== FUN_0041da40 @ 0041da40 ==== 
 * signature: int __stdcall FUN_0041da40(void)
 * body: 0041da40-0041da64
 */

int FUN_0041da40(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_00508a20) {
    piVar2 = &DAT_00504928;
    do {
      if (*piVar2 == 1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xd0;
    } while (iVar1 < DAT_00508a20);
  }
  return -1;
}


