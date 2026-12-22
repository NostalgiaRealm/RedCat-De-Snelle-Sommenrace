
/* ==== FUN_004310b0 @ 004310b0 ==== 
 * signature: uint __stdcall FUN_004310b0(void)
 * body: 004310b0-0043111f
 */

uint FUN_004310b0(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = DAT_004e747c;
  if (DAT_004e7480 < 1) {
    return 0;
  }
  while ((*(int *)(DAT_004e7d30 + 0xec + *piVar2 * 0x984) != 0xd &&
         (*(int *)(DAT_004e7d30 + 0xf0 + *piVar2 * 0x984) != 0xd))) {
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
    if (DAT_004e7480 <= iVar3) {
      return 0;
    }
  }
  uVar1 = FUN_004468d0(iVar3 - 1);
  return uVar1;
}


