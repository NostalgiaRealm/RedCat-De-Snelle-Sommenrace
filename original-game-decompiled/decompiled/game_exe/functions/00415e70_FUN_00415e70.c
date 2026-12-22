
/* ==== FUN_00415e70 @ 00415e70 ==== 
 * signature: undefined4 __stdcall FUN_00415e70(void)
 * body: 00415e70-00416227
 */

undefined4 FUN_00415e70(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0x32;
  FUN_00415d40(0x20);
  FUN_00415d10();
  FUN_004627d0(0,10,10,s_Rolhoek_factoren_0048520c);
  FUN_004627d0(0,10,0x32,s_1__Rolhoek_versterking_00485220);
  FUN_004627d0(0,10,0x46,s_2__Rolhoek_demping_0048523c);
  FUN_004627d0(0,10,0x5a,s_3__Rolhoek_factor_00485254);
  FUN_004627d0(0,10,0x6e,s_4__Hoofdmenu_00485268);
  FUN_004627d0(0,10,0x32,&DAT_00485278);
  iVar1 = FUN_00464250(0x20);
  while ((iVar1 == 0 && (iVar1 = FUN_00464250(9), iVar1 == 0))) {
    iVar1 = FUN_00464250(0x28);
    if (iVar1 != 0) {
      FUN_004627d0(0,10,iVar2,&DAT_0048527c);
      iVar2 = iVar2 + 0x14;
      if (0x6e < iVar2) {
        iVar2 = 0x32;
      }
      FUN_004627d0(0,10,iVar2,&DAT_00485280);
      FUN_00415d40(0x28);
    }
    iVar1 = FUN_00464250(0x26);
    if (iVar1 != 0) {
      FUN_004627d0(0,10,iVar2,&DAT_00485284);
      iVar2 = iVar2 + -0x14;
      if (iVar2 < 0x32) {
        iVar2 = 0x6e;
      }
      FUN_004627d0(0,10,iVar2,&DAT_00485288);
      FUN_00415d40(0x26);
    }
    iVar1 = FUN_00464250(0x20);
  }
  FUN_00415d40(0x20);
  FUN_00415d40(9);
  iVar2 = (iVar2 + -0x1e) / 0x14;
  if (iVar2 == 4) {
    return 0;
  }
  FUN_00415d10();
  iVar1 = FUN_00464250(0x20);
  do {
    if (iVar1 != 0) {
      FUN_00415d40(0x20);
      return 7;
    }
    if (iVar2 == 1) {
      iVar1 = FUN_00464250(0x6b);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a1cbc + DAT_004d5bec * 0x7c) =
             *(float *)(&DAT_004a1cbc + DAT_004d5bec * 0x7c) - -0.1;
        FUN_00415d40(0x6b);
      }
      iVar1 = FUN_00464250(0x6d);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a1cbc + DAT_004d5bec * 0x7c) =
             *(float *)(&DAT_004a1cbc + DAT_004d5bec * 0x7c) - 0.1;
        FUN_00415d40(0x6d);
      }
      FUN_004627d0(0,10,10,s_Rolhoek_versterking_0048528c);
      pcVar3 = s__3_3f_004852a0;
LAB_004161f7:
      FUN_004627d0(0,10,0x32,pcVar3);
    }
    else {
      if (iVar2 == 2) {
        iVar1 = FUN_00464250(0x6b);
        if (iVar1 != 0) {
          *(float *)(&DAT_004a1b58 + DAT_004d5bec * 0x18) =
               *(float *)(&DAT_004a1b58 + DAT_004d5bec * 0x18) - -0.5;
          FUN_00415d40(0x6b);
        }
        iVar1 = FUN_00464250(0x6d);
        if (iVar1 != 0) {
          *(float *)(&DAT_004a1b58 + DAT_004d5bec * 0x18) =
               *(float *)(&DAT_004a1b58 + DAT_004d5bec * 0x18) - 0.5;
          FUN_00415d40(0x6d);
        }
        FUN_004627d0(0,10,10,s_Rolhoek_demping_004852a8);
        pcVar3 = s__3_3f_004852b8;
        goto LAB_004161f7;
      }
      if (iVar2 == 3) {
        iVar1 = FUN_00464250(0x6b);
        if (iVar1 != 0) {
          *(float *)(&DAT_004a1b5c + DAT_004d5bec * 0x18) =
               *(float *)(&DAT_004a1b5c + DAT_004d5bec * 0x18) - -1.0;
          FUN_00415d40(0x6b);
        }
        iVar1 = FUN_00464250(0x6d);
        if (iVar1 != 0) {
          *(float *)(&DAT_004a1b5c + DAT_004d5bec * 0x18) =
               *(float *)(&DAT_004a1b5c + DAT_004d5bec * 0x18) - 1.0;
          FUN_00415d40(0x6d);
        }
        FUN_004627d0(0,10,10,s_Rolhoek_Factor_004852c0);
        pcVar3 = s__3_3f_004852d0;
        goto LAB_004161f7;
      }
    }
    iVar1 = FUN_00464250(0x20);
  } while( true );
}


