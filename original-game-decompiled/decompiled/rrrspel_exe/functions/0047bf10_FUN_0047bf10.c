
/* ==== FUN_0047bf10 @ 0047bf10 ==== 
 * signature: undefined __cdecl FUN_0047bf10(undefined * param_1)
 * body: 0047bf10-0047bf76
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0047bf10(undefined *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  
  DAT_0051d5ac = param_1;
  iVar2 = 0;
  ppuVar1 = (undefined **)&DAT_004a7420;
  do {
    if (param_1 == *ppuVar1) {
      _DAT_0051d5a8 = *(undefined4 *)(iVar2 * 8 + 0x4a7424);
      return;
    }
    ppuVar1 = ppuVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (ppuVar1 < &PTR_DAT_004a7588);
  if (((undefined *)0x12 < param_1) && (param_1 < (undefined *)0x25)) {
    _DAT_0051d5a8 = 0xd;
    return;
  }
  if ((param_1 < (undefined *)0xbc) || (_DAT_0051d5a8 = 8, (undefined *)0xca < param_1)) {
    _DAT_0051d5a8 = 0x16;
  }
  return;
}


