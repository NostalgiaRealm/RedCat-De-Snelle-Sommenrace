
/* ==== FUN_00452040 @ 00452040 ==== 
 * signature: undefined __cdecl FUN_00452040(uint param_1)
 * body: 00452040-004520a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00452040(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_0047d6ec = param_1;
  puVar1 = &DAT_004758b8;
  do {
    if (param_1 == *puVar1) {
      _DAT_0047d6e8 = *(undefined4 *)(iVar2 * 8 + 0x4758bc);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x475a20);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0047d6e8 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0047d6e8 = 8, 0xca < param_1)) {
    _DAT_0047d6e8 = 0x16;
  }
  return;
}


