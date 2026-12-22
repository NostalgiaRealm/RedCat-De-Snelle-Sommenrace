
/* ==== FUN_00421bf0 @ 00421bf0 ==== 
 * signature: int __stdcall FUN_00421bf0(void)
 * body: 00421bf0-00421c0b
 */

int FUN_00421bf0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004d07c0;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4d0900);
  return -1;
}


