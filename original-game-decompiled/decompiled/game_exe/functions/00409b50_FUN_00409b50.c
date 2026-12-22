
/* ==== FUN_00409b50 @ 00409b50 ==== 
 * signature: undefined __cdecl FUN_00409b50(int param_1)
 * body: 00409b50-00409c02
 */

void __cdecl FUN_00409b50(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_004d57dc == 3) || (DAT_004d57dc == 6)) {
    FUN_0040ffa0((&DAT_004a0a28)[param_1 * 0x1b],0);
  }
  iVar1 = 2;
  iVar2 = *(int *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004de6c8) * 0x184 + 0xec;
  do {
    FUN_00409a80(param_1,*(int *)(DAT_004e03c8 + iVar2));
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00409a80(param_1,*(int *)(*(int *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x20 +
                                        DAT_004de6c8) * 0x50 + 4 + DAT_004e0410));
  return;
}


