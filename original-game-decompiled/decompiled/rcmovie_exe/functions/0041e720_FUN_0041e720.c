
/* ==== FUN_0041e720 @ 0041e720 ==== 
 * signature: int __stdcall FUN_0041e720(void)
 * body: 0041e720-0041e742
 */

int FUN_0041e720(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_0043e1dc;
  while ((piVar2[-1] != 0 || (*piVar2 != 0))) {
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + 1;
    if (0x43e27b < (int)piVar2) {
      return -1;
    }
  }
  return iVar1;
}


