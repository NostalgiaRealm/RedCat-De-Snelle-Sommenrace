
/* ==== FUN_00404100 @ 00404100 ==== 
 * signature: undefined __cdecl FUN_00404100(uint param_1)
 * body: 00404100-00404166
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00404100(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  _DAT_00408a54 = param_1;
  iVar2 = 0;
  puVar1 = &DAT_004087c0;
  do {
    if (param_1 == *puVar1) {
      _DAT_00408a50 = *(undefined4 *)(iVar2 * 8 + 0x4087c4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_00408928);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00408a50 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_00408a50 = 8, 0xca < param_1)) {
    _DAT_00408a50 = 0x16;
  }
  return;
}


