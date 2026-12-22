
/* ==== FUN_00416930 @ 00416930 ==== 
 * signature: undefined __stdcall FUN_00416930(void)
 * body: 00416930-00416a20
 */

void FUN_00416930(void)

{
  int iVar1;
  
  FUN_00415d10();
  FUN_00415d40(0x20);
  FUN_004627d0(0,10,10,s_Remkracht_00485430);
  iVar1 = FUN_00464250(0x20);
  while (iVar1 == 0) {
    iVar1 = FUN_00464250(0x6b);
    if (iVar1 != 0) {
      *(float *)(&DAT_004a1cb4 + DAT_004d5bec * 0x7c) =
           *(float *)(&DAT_004a1cb4 + DAT_004d5bec * 0x7c) - -0.1;
      FUN_00415d40(0x6b);
    }
    iVar1 = FUN_00464250(0x6d);
    if (iVar1 != 0) {
      *(float *)(&DAT_004a1cb4 + DAT_004d5bec * 0x7c) =
           *(float *)(&DAT_004a1cb4 + DAT_004d5bec * 0x7c) - 0.1;
      FUN_00415d40(0x6d);
    }
    FUN_004627d0(0,10,0x32,s_Remkracht___3_3f_0048543c);
    iVar1 = FUN_00464250(0x20);
  }
  FUN_00415d40(0x20);
  return;
}


