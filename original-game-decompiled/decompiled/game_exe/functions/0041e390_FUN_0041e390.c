
/* ==== FUN_0041e390 @ 0041e390 ==== 
 * signature: undefined __cdecl FUN_0041e390(int param_1, undefined4 param_2)
 * body: 0041e390-0041e504
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041e390(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_004a3acc = FUN_0044d02b(0,0,0,0,0,0,param_1,param_2,FUN_0044d877);
  *(undefined4 *)(DAT_005054c0 + DAT_004a3acc * 0xa9 + 0xa1) = 2;
  *(undefined1 *)(DAT_005054c0 + DAT_004a3acc * 0xa9 + 0x90) = 1;
  DAT_004a3ab0 = 0x4084ccc9;
  DAT_004a3ab4 = 0x40d80011;
  DAT_004a3ab8 = 0x4013332f;
  iVar2 = DAT_005054c0 + DAT_004a3acc + 0x80 + DAT_004a3acc * 0xa8;
  *(undefined4 *)(DAT_005054c0 + DAT_004a3acc + 0x80 + DAT_004a3acc * 0xa8) = 0x4084ccc9;
  *(undefined4 *)(iVar2 + 4) = 0x40d80011;
  *(undefined4 *)(iVar2 + 8) = 0x4013332f;
  FUN_0044dab4(DAT_005054c0 + DAT_004a3acc * 0xa9);
  puVar1 = (undefined4 *)(DAT_00505768 + 0x58 + param_1 * 0xbc);
  _DAT_004a3ac0 = *puVar1;
  _DAT_004a3ac4 = puVar1[1];
  _DAT_004a3ac8 = puVar1[2];
  return;
}


