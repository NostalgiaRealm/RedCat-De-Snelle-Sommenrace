
/* ==== FUN_004156b0 @ 004156b0 ==== 
 * signature: undefined __stdcall FUN_004156b0(void)
 * body: 004156b0-00415709
 */

void FUN_004156b0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = 0;
  puVar3 = &DAT_004aa500;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  (&DAT_004aa500)[DAT_004dd324] = 1;
  do {
    if ((uVar2 & 1) == 0) {
      iVar1 = FUN_00415620(uVar2);
      if (iVar1 == 0) {
        FUN_00415670(uVar2);
      }
    }
    else {
      iVar1 = FUN_00415670(uVar2);
      if (iVar1 == 0) {
        FUN_00415620(uVar2);
      }
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 3);
  return;
}


