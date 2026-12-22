
/* ==== FUN_00402917 @ 00402917 ==== 
 * signature: undefined __cdecl FUN_00402917(uint param_1)
 * body: 00402917-0040297d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00402917(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = 0;
  _DAT_00407e80 = param_1;
  puVar1 = &DAT_004072a0;
  do {
    if (param_1 == *puVar1) {
      DAT_00407e7c = *(undefined4 *)(iVar2 * 8 + 0x4072a4);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x407408);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    DAT_00407e7c = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (DAT_00407e7c = 8, 0xca < param_1)) {
    DAT_00407e7c = 0x16;
  }
  return;
}


