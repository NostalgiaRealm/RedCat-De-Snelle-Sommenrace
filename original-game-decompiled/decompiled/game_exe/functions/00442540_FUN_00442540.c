
/* ==== FUN_00442540 @ 00442540 ==== 
 * signature: undefined __cdecl FUN_00442540(int param_1)
 * body: 00442540-004425a5
 */

void __cdecl FUN_00442540(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xb0;
  *(undefined4 *)(DAT_004de6c8 + 0x1c + iVar2) = *(undefined4 *)(DAT_004de6c8 + 0x18 + iVar2);
  iVar1 = DAT_004de6c8 + iVar2;
  iVar2 = DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar2) * 0xa9;
  iVar2 = FUN_00445da0(&DAT_004dfb10,*(int *)(iVar1 + 0x1c),*(float *)(iVar2 + 0x50),
                       *(undefined4 *)(iVar2 + 0x54),*(float *)(iVar2 + 0x58));
  *(int *)(iVar1 + 0x18) = iVar2;
  return;
}


