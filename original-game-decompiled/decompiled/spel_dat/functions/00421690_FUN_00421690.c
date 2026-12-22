
/* ==== FUN_00421690 @ 00421690 ==== 
 * signature: undefined __stdcall FUN_00421690(void)
 * body: 00421690-00421711
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421690(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_0050b4a0 + (&DAT_004cd140)[DAT_004cd190] * 0x160;
  puVar3 = (undefined4 *)(iVar1 + 0x14);
  puVar4 = &DAT_004cdcf0;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  _DAT_004cdd20 = *(undefined4 *)(iVar1 + 8);
  _DAT_004cdd24 = *(undefined4 *)(iVar1 + 0xc);
  _DAT_004cdd28 = *(undefined4 *)(iVar1 + 0x10);
  FUN_00421550();
  DAT_004d07b4 = DAT_004d07b4 + 1;
  if (DAT_004d07b0 <= DAT_004d07b4) {
    DAT_004d07b4 = 0;
  }
  return;
}


