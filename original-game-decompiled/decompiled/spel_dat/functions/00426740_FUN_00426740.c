
/* ==== FUN_00426740 @ 00426740 ==== 
 * signature: undefined __stdcall FUN_00426740(void)
 * body: 00426740-00426819
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00426740(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _DAT_004fed00 = 0x646464;
  _DAT_004fed20 = 0x646464;
  _DAT_004fed40 = 0x646464;
  _DAT_004fed60 = 0x646464;
  DAT_004fecd0 = 0;
  DAT_004fecd4 = 0;
  _DAT_004fecd8 = 0;
  DAT_004fece0 = 0x508484a4;
  _DAT_004fece4 = 0;
  DAT_004fecf0 = 0xc0600000;
  DAT_004fecf4 = 0xc0600000;
  _DAT_004fecf8 = 0;
  _DAT_004fed04 = 0;
  _DAT_004fed10 = 0xc0600000;
  _DAT_004fed14 = 0x40600000;
  _DAT_004fed18 = 0;
  _DAT_004fed24 = 0;
  _DAT_004fed30 = 0x40600000;
  _DAT_004fed34 = 0x40600000;
  _DAT_004fed38 = 0;
  _DAT_004fed44 = 0;
  _DAT_004fed50 = 0x40600000;
  _DAT_004fed54 = 0xc0600000;
  _DAT_004fed58 = 0;
  _DAT_004fed64 = 0;
  puVar2 = &DAT_004fecf0;
  puVar3 = &DAT_004fed70;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


