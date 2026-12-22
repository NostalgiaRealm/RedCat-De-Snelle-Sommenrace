
/* ==== FUN_00416b30 @ 00416b30 ==== 
 * signature: undefined __stdcall FUN_00416b30(void)
 * body: 00416b30-00416c20
 */

void FUN_00416b30(void)

{
  int iVar1;
  
  FUN_00415d10();
  FUN_00415d40(0x20);
  FUN_004627d0(0,10,10,s_Punt_vooruitschakelen_00485478);
  iVar1 = FUN_00464250(0x20);
  while (iVar1 == 0) {
    iVar1 = FUN_00464250(0x6b);
    if (iVar1 != 0) {
      *(float *)(&DAT_004a1ca8 + DAT_004d5bec * 0x7c) =
           *(float *)(&DAT_004a1ca8 + DAT_004d5bec * 0x7c) - -0.1;
      FUN_00415d40(0x6b);
    }
    iVar1 = FUN_00464250(0x6d);
    if (iVar1 != 0) {
      *(float *)(&DAT_004a1ca8 + DAT_004d5bec * 0x7c) =
           *(float *)(&DAT_004a1ca8 + DAT_004d5bec * 0x7c) - 0.1;
      FUN_00415d40(0x6d);
    }
    FUN_004627d0(0,10,0x32,s_Schakelpunt___3_3f_00485490);
    iVar1 = FUN_00464250(0x20);
  }
  FUN_00415d40(0x20);
  return;
}


