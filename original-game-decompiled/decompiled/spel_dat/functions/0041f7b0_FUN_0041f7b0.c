
/* ==== FUN_0041f7b0 @ 0041f7b0 ==== 
 * signature: undefined __cdecl FUN_0041f7b0(int param_1, undefined4 param_2)
 * body: 0041f7b0-0041f92e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041f7b0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_EDI;
  
  DAT_004cdccc = FUN_00473c40(0,0,0,0,0,0,param_1,param_2,FUN_004745f0,unaff_EDI);
  *(undefined4 *)(DAT_005304e8 + DAT_004cdccc * 0xa9 + 0xa1) = 2;
  *(undefined1 *)(DAT_005304e8 + DAT_004cdccc * 0xa9 + 0x90) = 1;
  DAT_004cdca8 = 0x41200000;
  DAT_004cdcac = 0x40800000;
  DAT_004cdcb0 = 0x41200000;
  iVar1 = DAT_005304e8 + DAT_004cdccc + 0x80 + DAT_004cdccc * 0xa8;
  *(undefined4 *)(DAT_005304e8 + DAT_004cdccc + 0x80 + DAT_004cdccc * 0xa8) = 0x41200000;
  *(undefined4 *)(iVar1 + 4) = 0x40800000;
  *(undefined4 *)(iVar1 + 8) = 0x41200000;
  FUN_004749d0(DAT_005304e8 + DAT_004cdccc * 0xa9);
  iVar1 = DAT_00530790 + 0x58 + param_1 * 0xbc;
  _DAT_004cdcb8 = *(undefined4 *)(DAT_00530790 + 0x58 + param_1 * 0xbc);
  _DAT_004cdcbc = *(undefined4 *)(iVar1 + 4);
  _DAT_004cdcc0 = *(undefined4 *)(iVar1 + 8);
  return;
}


