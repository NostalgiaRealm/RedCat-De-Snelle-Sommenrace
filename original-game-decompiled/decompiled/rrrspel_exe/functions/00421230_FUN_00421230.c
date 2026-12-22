
/* ==== FUN_00421230 @ 00421230 ==== 
 * signature: int __stdcall FUN_00421230(void)
 * body: 00421230-0042124b
 */

int FUN_00421230(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004adcf8;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4ade38);
  return -1;
}


