
/* ==== FUN_00496b5b @ 00496b5b ==== 
 * signature: undefined __cdecl FUN_00496b5b(uint param_1)
 * body: 00496b5b-00496bc1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00496b5b(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_00540b3c = param_1;
  puVar1 = &DAT_004c90f0;
  do {
    if (param_1 == *puVar1) {
      _DAT_00540b38 = *(undefined4 *)(iVar2 * 8 + 0x4c90f4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x4c9258);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00540b38 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_00540b38 = 8, 0xca < param_1)) {
    _DAT_00540b38 = 0x16;
  }
  return;
}


