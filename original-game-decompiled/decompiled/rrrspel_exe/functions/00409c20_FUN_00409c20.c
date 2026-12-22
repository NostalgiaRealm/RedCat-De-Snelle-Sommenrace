
/* ==== FUN_00409c20 @ 00409c20 ==== 
 * signature: undefined __cdecl FUN_00409c20(int param_1)
 * body: 00409c20-00409cd6
 */

void __cdecl FUN_00409c20(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_004dcf14 == 3) || (DAT_004dcf14 == 6)) {
    FUN_004101e0((&DAT_004a8168)[param_1 * 0x1b],0);
  }
  iVar1 = 2;
  iVar2 = *(int *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004e6030) * 0x984 + 0xec;
  do {
    FUN_00409b50(param_1,*(int *)(DAT_004e7d30 + iVar2));
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00409b50(param_1,*(int *)(*(int *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x20 +
                                        DAT_004e6030) * 0x50 + 4 + DAT_004e7d78));
  return;
}


