
/* ==== FUN_00420c80 @ 00420c80 ==== 
 * signature: undefined __stdcall FUN_00420c80(void)
 * body: 00420c80-00420d01
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420c80(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_004e7df0 + (&DAT_004aa608)[DAT_004aa658] * 0x160;
  puVar3 = (undefined4 *)(iVar1 + 0x14);
  puVar4 = &DAT_004ab228;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  _DAT_004ab258 = *(undefined4 *)(iVar1 + 8);
  _DAT_004ab25c = *(undefined4 *)(iVar1 + 0xc);
  _DAT_004ab260 = *(undefined4 *)(iVar1 + 0x10);
  FUN_00420b40();
  DAT_004adcec = DAT_004adcec + 1;
  if (DAT_004adce8 <= DAT_004adcec) {
    DAT_004adcec = 0;
  }
  return;
}


