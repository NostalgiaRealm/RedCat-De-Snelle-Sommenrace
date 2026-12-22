
/* ==== FUN_00416530 @ 00416530 ==== 
 * signature: undefined4 __stdcall FUN_00416530(void)
 * body: 00416530-00416823
 */

undefined4 FUN_00416530(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0x32;
  FUN_00415d40(0x20);
  FUN_00415d10();
  FUN_004627d0(0,10,10,s_Hoogte_factoren_00485378);
  FUN_004627d0(0,10,0x32,s_1__Hoogte_demping_0048538c);
  FUN_004627d0(0,10,0x46,s_2__Hoogte_factor_004853a0);
  FUN_004627d0(0,10,0x5a,s_3__Hoofdmenu_004853b4);
  FUN_004627d0(0,10,0x32,&DAT_004853c4);
  iVar1 = FUN_00464250(0x20);
  while ((iVar1 == 0 && (iVar1 = FUN_00464250(9), iVar1 == 0))) {
    iVar1 = FUN_00464250(0x28);
    if (iVar1 != 0) {
      FUN_004627d0(0,10,iVar2,&DAT_004853c8);
      iVar2 = iVar2 + 0x14;
      if (0x5a < iVar2) {
        iVar2 = 0x32;
      }
      FUN_004627d0(0,10,iVar2,&DAT_004853cc);
      FUN_00415d40(0x28);
    }
    iVar1 = FUN_00464250(0x26);
    if (iVar1 != 0) {
      FUN_004627d0(0,10,iVar2,&DAT_004853d0);
      iVar2 = iVar2 + -0x14;
      if (iVar2 < 0x32) {
        iVar2 = 0x5a;
      }
      FUN_004627d0(0,10,iVar2,&DAT_004853d4);
      FUN_00415d40(0x26);
    }
    iVar1 = FUN_00464250(0x20);
  }
  FUN_00415d40(0x20);
  FUN_00415d40(9);
  iVar2 = (iVar2 + -0x1e) / 0x14;
  if (iVar2 == 3) {
    return 0;
  }
  FUN_00415d10();
  iVar1 = FUN_00464250(0x20);
  do {
    if (iVar1 != 0) {
      FUN_00415d40(0x20);
      return 9;
    }
    if (iVar2 == 1) {
      iVar1 = FUN_00464250(0x6b);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a1b68 + DAT_004d5bec * 0x18) =
             *(float *)(&DAT_004a1b68 + DAT_004d5bec * 0x18) - -0.5;
        FUN_00415d40(0x6b);
      }
      iVar1 = FUN_00464250(0x6d);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a1b68 + DAT_004d5bec * 0x18) =
             *(float *)(&DAT_004a1b68 + DAT_004d5bec * 0x18) - 0.5;
        FUN_00415d40(0x6d);
      }
      FUN_004627d0(0,10,10,s_Hoogte_demping_004853d8);
      pcVar3 = s__3_3f_004853e8;
LAB_004167f3:
      FUN_004627d0(0,10,0x32,pcVar3);
    }
    else if (iVar2 == 2) {
      iVar1 = FUN_00464250(0x6b);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a1b6c + DAT_004d5bec * 0x18) =
             *(float *)(&DAT_004a1b6c + DAT_004d5bec * 0x18) - -1.0;
        FUN_00415d40(0x6b);
      }
      iVar1 = FUN_00464250(0x6d);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a1b6c + DAT_004d5bec * 0x18) =
             *(float *)(&DAT_004a1b6c + DAT_004d5bec * 0x18) - 1.0;
        FUN_00415d40(0x6d);
      }
      FUN_004627d0(0,10,10,s_Hoogte_Factor_004853f0);
      pcVar3 = s__3_3f_00485400;
      goto LAB_004167f3;
    }
    iVar1 = FUN_00464250(0x20);
  } while( true );
}


