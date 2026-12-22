
/* ==== FUN_00477510 @ 00477510 ==== 
 * signature: undefined __cdecl FUN_00477510(undefined * param_1)
 * body: 00477510-00477576
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00477510(undefined *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  
  DAT_00515c34 = param_1;
  iVar2 = 0;
  ppuVar1 = (undefined **)&DAT_0049fd70;
  do {
    if (param_1 == *ppuVar1) {
      _DAT_00515c30 = *(undefined4 *)(iVar2 * 8 + 0x49fd74);
      return;
    }
    ppuVar1 = ppuVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (ppuVar1 < &PTR_DAT_0049fed8);
  if (((undefined *)0x12 < param_1) && (param_1 < (undefined *)0x25)) {
    _DAT_00515c30 = 0xd;
    return;
  }
  if ((param_1 < (undefined *)0xbc) || (_DAT_00515c30 = 8, (undefined *)0xca < param_1)) {
    _DAT_00515c30 = 0x16;
  }
  return;
}


