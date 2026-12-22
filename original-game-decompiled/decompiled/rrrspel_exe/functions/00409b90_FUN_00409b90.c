
/* ==== FUN_00409b90 @ 00409b90 ==== 
 * signature: undefined __cdecl FUN_00409b90(int param_1)
 * body: 00409b90-00409c1d
 */

void __cdecl FUN_00409b90(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 2;
  iVar2 = *(int *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004e6030) * 0x984 + 0xec;
  do {
    FUN_004099e0(param_1,*(undefined4 *)(DAT_004e7d30 + iVar2));
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_004099e0(param_1,*(undefined4 *)
                        (*(int *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x20 + DAT_004e6030) *
                         0x50 + 4 + DAT_004e7d78));
  return;
}


