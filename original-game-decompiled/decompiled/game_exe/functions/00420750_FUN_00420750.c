
/* ==== FUN_00420750 @ 00420750 ==== 
 * signature: undefined __stdcall FUN_00420750(void)
 * body: 00420750-004207d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420750(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_004e0498 + (&DAT_004a2ed0)[DAT_004a2f20] * 0x160;
  puVar3 = (undefined4 *)(iVar1 + 0x14);
  puVar4 = &DAT_004a3af0;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  _DAT_004a3b20 = *(undefined4 *)(iVar1 + 8);
  _DAT_004a3b24 = *(undefined4 *)(iVar1 + 0xc);
  _DAT_004a3b28 = *(undefined4 *)(iVar1 + 0x10);
  FUN_00420610();
  DAT_004a65b4 = DAT_004a65b4 + 1;
  if (DAT_004a65b0 <= DAT_004a65b4) {
    DAT_004a65b4 = 0;
  }
  return;
}


