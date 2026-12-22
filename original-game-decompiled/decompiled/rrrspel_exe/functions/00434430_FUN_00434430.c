
/* ==== FUN_00434430 @ 00434430 ==== 
 * signature: int __stdcall FUN_00434430(void)
 * body: 00434430-0043444b
 */

int FUN_00434430(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004e1b68;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 10;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4e1cf8);
  return -1;
}


