
/* ==== FUN_00426160 @ 00426160 ==== 
 * signature: undefined __stdcall FUN_00426160(void)
 * body: 00426160-00426239
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00426160(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _DAT_004dc128 = 0x646464;
  _DAT_004dc148 = 0x646464;
  _DAT_004dc168 = 0x646464;
  _DAT_004dc188 = 0x646464;
  DAT_004dc0f8 = 0;
  DAT_004dc0fc = 0;
  _DAT_004dc100 = 0;
  DAT_004dc108 = 0x508484a4;
  _DAT_004dc10c = 0;
  DAT_004dc118 = 0xc0600000;
  DAT_004dc11c = 0xc0600000;
  _DAT_004dc120 = 0;
  _DAT_004dc12c = 0;
  _DAT_004dc138 = 0xc0600000;
  _DAT_004dc13c = 0x40600000;
  _DAT_004dc140 = 0;
  _DAT_004dc14c = 0;
  _DAT_004dc158 = 0x40600000;
  _DAT_004dc15c = 0x40600000;
  _DAT_004dc160 = 0;
  _DAT_004dc16c = 0;
  _DAT_004dc178 = 0x40600000;
  _DAT_004dc17c = 0xc0600000;
  _DAT_004dc180 = 0;
  _DAT_004dc18c = 0;
  puVar2 = &DAT_004dc118;
  puVar3 = &DAT_004dc198;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


