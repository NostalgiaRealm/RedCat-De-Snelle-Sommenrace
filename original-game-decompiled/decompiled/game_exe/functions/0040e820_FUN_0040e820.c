
/* ==== FUN_0040e820 @ 0040e820 ==== 
 * signature: int __stdcall FUN_0040e820(void)
 * body: 0040e820-0040e840
 */

int FUN_0040e820(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004a1970;
  do {
    if (*piVar2 < 0) break;
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a1a30);
  if (iVar1 == 8) {
    iVar1 = -1;
  }
  return iVar1;
}


