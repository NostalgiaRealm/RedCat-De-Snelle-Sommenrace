
/* ==== FUN_0041fa70 @ 0041fa70 ==== 
 * signature: undefined __stdcall FUN_0041fa70(void)
 * body: 0041fa70-0041fc17
 */

void FUN_0041fa70(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((DAT_005001c6 != 0) && (DAT_004cdcd4 != 0)) {
    iVar1 = DAT_005304e8 + DAT_004cdccc * 0xa9;
    *(undefined4 *)(iVar1 + 0x80) = DAT_004cdca8;
    *(undefined4 *)(iVar1 + 0x84) = DAT_004cdcac;
    *(undefined4 *)(iVar1 + 0x88) = DAT_004cdcb0;
    iVar1 = *(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4) * 0xa9 + DAT_005304e8;
    iVar2 = DAT_005304e8 + DAT_004cdccc * 0xa9;
    *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
    *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
    puVar3 = &DAT_00530540;
    puVar4 = (undefined4 *)(DAT_005304e8 + DAT_004cdccc * 0xa9 + 0x10);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)(DAT_005304e8 + DAT_004cdccc + DAT_004cdccc * 0xa8 + 0x40) =
         *(undefined4 *)(DAT_005304e8 + DAT_004cdccc + 0x50 + DAT_004cdccc * 0xa8);
    *(undefined4 *)(DAT_005304e8 + DAT_004cdccc + DAT_004cdccc * 0xa8 + 0x44) =
         *(undefined4 *)(DAT_005304e8 + DAT_004cdccc + 0x54 + DAT_004cdccc * 0xa8);
    *(undefined4 *)(DAT_005304e8 + DAT_004cdccc + DAT_004cdccc * 0xa8 + 0x48) =
         *(undefined4 *)(DAT_005304e8 + DAT_004cdccc + 0x58 + DAT_004cdccc * 0xa8);
    iVar1 = DAT_005304e8 + DAT_004cdccc * 0xa9;
    FUN_004762a0((float *)(iVar1 + 0x10),*(float *)(iVar1 + 0x80),*(float *)(iVar1 + 0x84),
                 *(float *)(iVar1 + 0x88));
    FUN_00474d70(DAT_005304e8 + DAT_004cdccc * 0xa9);
  }
  return;
}


