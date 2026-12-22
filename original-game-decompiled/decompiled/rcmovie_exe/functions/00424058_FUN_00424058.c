
/* ==== FUN_00424058 @ 00424058 ==== 
 * signature: undefined __cdecl FUN_00424058(uint param_1)
 * body: 00424058-004240be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00424058(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_0043e28c = param_1;
  puVar1 = &DAT_00437478;
  do {
    if (param_1 == *puVar1) {
      _DAT_0043e288 = *(undefined4 *)(iVar2 * 8 + 0x43747c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x4375e0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0043e288 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0043e288 = 8, 0xca < param_1)) {
    _DAT_0043e288 = 0x16;
  }
  return;
}


