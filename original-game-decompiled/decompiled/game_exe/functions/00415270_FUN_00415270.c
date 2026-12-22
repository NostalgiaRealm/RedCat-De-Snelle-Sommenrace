
/* ==== FUN_00415270 @ 00415270 ==== 
 * signature: undefined __stdcall FUN_00415270(void)
 * body: 00415270-004152c9
 */

void FUN_00415270(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0;
  puVar3 = &DAT_004a2dc0;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  (&DAT_004a2dc0)[DAT_004d5bec] = 1;
  do {
    if ((uVar2 & 1) == 0) {
      iVar1 = FUN_004151e0(uVar2);
      if (iVar1 == 0) {
        FUN_00415230(uVar2);
      }
    }
    else {
      iVar1 = FUN_00415230(uVar2);
      if (iVar1 == 0) {
        FUN_004151e0(uVar2);
      }
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 3);
  return;
}


