
/* ==== FUN_00420d10 @ 00420d10 ==== 
 * signature: int __stdcall FUN_00420d10(void)
 * body: 00420d10-00420d2b
 */

int FUN_00420d10(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004a65c0;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a6700);
  return -1;
}


