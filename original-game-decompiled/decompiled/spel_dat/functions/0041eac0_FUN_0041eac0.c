
/* ==== FUN_0041eac0 @ 0041eac0 ==== 
 * signature: undefined __cdecl FUN_0041eac0(int param_1)
 * body: 0041eac0-0041eb42
 */

void __cdecl FUN_0041eac0(int param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = *(int *)(DAT_005304e8 + param_1 * 0xa9 + 0xc) * 0x44;
  iVar1 = *(int *)(iVar2 + 0x2c + DAT_004cdc50) * 0x4b;
  if (0x7ff < iVar1) {
    iVar1 = iVar1 + -0x7ff;
  }
  *(undefined4 *)(iVar2 + 0x24 + DAT_004cdc50) = 0x50;
  *(int *)(iVar2 + 0x28 + DAT_004cdc50) = iVar1;
  iVar1 = iVar2 + DAT_004cdc50;
  FUN_00464af0(0x509578);
  lVar3 = __ftol();
  *(int *)(iVar1 + 0x34) = (int)lVar3;
  *(undefined4 *)(iVar2 + 0x40 + DAT_004cdc50) = 0;
  return;
}


