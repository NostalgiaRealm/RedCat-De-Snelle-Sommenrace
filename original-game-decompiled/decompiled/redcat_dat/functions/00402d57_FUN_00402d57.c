
/* ==== FUN_00402d57 @ 00402d57 ==== 
 * signature: undefined __cdecl FUN_00402d57(uint param_1)
 * body: 00402d57-00402dbd
 */

void __cdecl FUN_00402d57(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_00408c68 = param_1;
  puVar1 = &DAT_004082b0;
  do {
    if (param_1 == *puVar1) {
      DAT_00408c64 = *(undefined4 *)(iVar2 * 8 + 0x4082b4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x408418);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    DAT_00408c64 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (DAT_00408c64 = 8, 0xca < param_1)) {
    DAT_00408c64 = 0x16;
  }
  return;
}


