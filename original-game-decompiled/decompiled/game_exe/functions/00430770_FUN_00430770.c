
/* ==== FUN_00430770 @ 00430770 ==== 
 * signature: uint __stdcall FUN_00430770(void)
 * body: 00430770-004307d9
 */

uint FUN_00430770(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = DAT_004dfb14;
  if (DAT_004dfb18 < 1) {
    return 0;
  }
  while ((*(int *)(DAT_004e03c8 + 0xec + *piVar2 * 0x184) != 0xd &&
         (*(int *)(DAT_004e03c8 + 0xf0 + *piVar2 * 0x184) != 0xd))) {
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
    if (DAT_004dfb18 <= iVar3) {
      return 0;
    }
  }
  uVar1 = FUN_00442c30(iVar3 - 1);
  return uVar1;
}


