
/* ==== FUN_00411140 @ 00411140 ==== 
 * signature: int __stdcall FUN_00411140(void)
 * body: 00411140-00411160
 */

int FUN_00411140(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004cb718;
  do {
    if (*piVar2 < 0) break;
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4cb7d8);
  if (iVar1 == 8) {
    iVar1 = -1;
  }
  return iVar1;
}


