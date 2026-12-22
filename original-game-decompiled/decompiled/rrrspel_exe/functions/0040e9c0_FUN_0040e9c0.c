
/* ==== FUN_0040e9c0 @ 0040e9c0 ==== 
 * signature: int __stdcall FUN_0040e9c0(void)
 * body: 0040e9c0-0040e9e0
 */

int FUN_0040e9c0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004a90b0;
  do {
    if (*piVar2 < 0) break;
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a9170);
  if (iVar1 == 8) {
    iVar1 = -1;
  }
  return iVar1;
}


