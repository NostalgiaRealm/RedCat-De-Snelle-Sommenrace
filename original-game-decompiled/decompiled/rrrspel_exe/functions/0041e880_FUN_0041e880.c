
/* ==== FUN_0041e880 @ 0041e880 ==== 
 * signature: undefined __cdecl FUN_0041e880(int param_1, undefined4 param_2)
 * body: 0041e880-0041e9f4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041e880(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_004ab204 = FUN_0045176b(0,0,0,0,0,0,param_1,param_2,FUN_00451fb7);
  *(undefined4 *)(DAT_0050ce28 + DAT_004ab204 * 0xa9 + 0xa1) = 2;
  *(undefined1 *)(DAT_0050ce28 + DAT_004ab204 * 0xa9 + 0x90) = 1;
  DAT_004ab1e8 = 0x413199b3;
  DAT_004ab1ec = 0x418a6672;
  DAT_004ab1f0 = 0x4076665e;
  iVar2 = DAT_0050ce28 + DAT_004ab204 + 0x80 + DAT_004ab204 * 0xa8;
  *(undefined4 *)(DAT_0050ce28 + DAT_004ab204 + 0x80 + DAT_004ab204 * 0xa8) = 0x413199b3;
  *(undefined4 *)(iVar2 + 4) = 0x418a6672;
  *(undefined4 *)(iVar2 + 8) = 0x4076665e;
  FUN_004521f4(DAT_0050ce28 + DAT_004ab204 * 0xa9);
  puVar1 = (undefined4 *)(DAT_0050d0e0 + 0x58 + param_1 * 0xbc);
  _DAT_004ab1f8 = *puVar1;
  _DAT_004ab1fc = puVar1[1];
  _DAT_004ab200 = puVar1[2];
  return;
}


