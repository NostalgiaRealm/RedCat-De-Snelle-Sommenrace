
/* ==== FUN_00433a30 @ 00433a30 ==== 
 * signature: int __stdcall FUN_00433a30(void)
 * body: 00433a30-00433a4b
 */

int FUN_00433a30(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004da230;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 10;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4da3c0);
  return -1;
}


