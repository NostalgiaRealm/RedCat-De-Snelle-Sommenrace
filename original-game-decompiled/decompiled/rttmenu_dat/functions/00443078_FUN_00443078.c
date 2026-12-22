
/* ==== FUN_00443078 @ 00443078 ==== 
 * signature: undefined __cdecl FUN_00443078(uint param_1)
 * body: 00443078-004430de
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00443078(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  DAT_0048338c = param_1;
  puVar1 = &DAT_0046b6d8;
  do {
    if (param_1 == *puVar1) {
      _DAT_00483388 = *(undefined4 *)(iVar2 * 8 + 0x46b6dc);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x46b840);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_00483388 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_00483388 = 8, 0xca < param_1)) {
    _DAT_00483388 = 0x16;
  }
  return;
}


