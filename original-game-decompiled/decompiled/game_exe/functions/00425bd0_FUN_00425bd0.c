
/* ==== FUN_00425bd0 @ 00425bd0 ==== 
 * signature: undefined __stdcall FUN_00425bd0(void)
 * body: 00425bd0-00425ca9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00425bd0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _DAT_004d49f0 = 0x646464;
  _DAT_004d4a10 = 0x646464;
  _DAT_004d4a30 = 0x646464;
  _DAT_004d4a50 = 0x646464;
  DAT_004d49c0 = 0;
  DAT_004d49c4 = 0;
  _DAT_004d49c8 = 0;
  DAT_004d49d0 = 0x508484a4;
  _DAT_004d49d4 = 0;
  DAT_004d49e0 = 0xc0600000;
  DAT_004d49e4 = 0xc0600000;
  _DAT_004d49e8 = 0;
  _DAT_004d49f4 = 0;
  _DAT_004d4a00 = 0xc0600000;
  _DAT_004d4a04 = 0x40600000;
  _DAT_004d4a08 = 0;
  _DAT_004d4a14 = 0;
  _DAT_004d4a20 = 0x40600000;
  _DAT_004d4a24 = 0x40600000;
  _DAT_004d4a28 = 0;
  _DAT_004d4a34 = 0;
  _DAT_004d4a40 = 0x40600000;
  _DAT_004d4a44 = 0xc0600000;
  _DAT_004d4a48 = 0;
  _DAT_004d4a54 = 0;
  puVar2 = &DAT_004d49e0;
  puVar3 = &DAT_004d4a60;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


