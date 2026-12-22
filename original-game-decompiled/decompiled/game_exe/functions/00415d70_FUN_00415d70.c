
/* ==== FUN_00415d70 @ 00415d70 ==== 
 * signature: undefined __stdcall FUN_00415d70(void)
 * body: 00415d70-00415e60
 */

void FUN_00415d70(void)

{
  int iVar1;
  
  FUN_00415d10();
  FUN_00415d40(0x20);
  FUN_004627d0(0,10,10,s_Draaihoek_004851ec);
  iVar1 = FUN_00464250(0x20);
  while (iVar1 == 0) {
    iVar1 = FUN_00464250(0x6b);
    if (iVar1 != 0) {
      *(float *)(&DAT_004a1cc0 + DAT_004d5bec * 0x7c) =
           *(float *)(&DAT_004a1cc0 + DAT_004d5bec * 0x7c) - -0.1;
      FUN_00415d40(0x6b);
    }
    iVar1 = FUN_00464250(0x6d);
    if (iVar1 != 0) {
      *(float *)(&DAT_004a1cc0 + DAT_004d5bec * 0x7c) =
           *(float *)(&DAT_004a1cc0 + DAT_004d5bec * 0x7c) - 0.1;
      FUN_00415d40(0x6d);
    }
    FUN_004627d0(0,10,0x32,s_Draaihoek___3_3f_004851f8);
    iVar1 = FUN_00464250(0x20);
  }
  FUN_00415d40(0x20);
  return;
}


