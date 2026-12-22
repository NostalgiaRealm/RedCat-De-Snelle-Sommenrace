
/* ==== FUN_1001320b @ 1001320b ==== 
 * signature: undefined __cdecl FUN_1001320b(uint param_1)
 * body: 1001320b-10013271
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1001320b(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_1002f618 = param_1;
  puVar1 = &DAT_1002c868;
  do {
    if (param_1 == *puVar1) {
      _DAT_1002f614 = *(undefined4 *)(iVar2 * 8 + 0x1002c86c);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x1002c9d0);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_1002f614 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_1002f614 = 8, 0xca < param_1)) {
    _DAT_1002f614 = 0x16;
  }
  return;
}


