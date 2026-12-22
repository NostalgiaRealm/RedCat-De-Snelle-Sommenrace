
/* ==== FUN_00416230 @ 00416230 ==== 
 * signature: undefined4 __stdcall FUN_00416230(void)
 * body: 00416230-00416523
 */

undefined4 FUN_00416230(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0x32;
  FUN_00415d40(0x20);
  FUN_00415d10();
  FUN_004627d0(0,10,10,s_Pitchhoek_factoren_004852d8);
  FUN_004627d0(0,10,0x32,s_1__Rolhoek_demping_004852f0);
  FUN_004627d0(0,10,0x46,s_2__Rolhoek_factor_00485308);
  FUN_004627d0(0,10,0x5a,s_3__Hoofdmenu_0048531c);
  FUN_004627d0(0,10,0x32,&DAT_0048532c);
  iVar1 = FUN_00464250(0x20);
  while ((iVar1 == 0 && (iVar1 = FUN_00464250(9), iVar1 == 0))) {
    iVar1 = FUN_00464250(0x28);
    if (iVar1 != 0) {
      FUN_004627d0(0,10,iVar2,&DAT_00485330);
      iVar2 = iVar2 + 0x14;
      if (0x5a < iVar2) {
        iVar2 = 0x32;
      }
      FUN_004627d0(0,10,iVar2,&DAT_00485334);
      FUN_00415d40(0x28);
    }
    iVar1 = FUN_00464250(0x26);
    if (iVar1 != 0) {
      FUN_004627d0(0,10,iVar2,&DAT_00485338);
      iVar2 = iVar2 + -0x14;
      if (iVar2 < 0x32) {
        iVar2 = 0x5a;
      }
      FUN_004627d0(0,10,iVar2,&DAT_0048533c);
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
      return 8;
    }
    if (iVar2 == 1) {
      iVar1 = FUN_00464250(0x6b);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a1b60 + DAT_004d5bec * 0x18) =
             *(float *)(&DAT_004a1b60 + DAT_004d5bec * 0x18) - -0.5;
        FUN_00415d40(0x6b);
      }
      iVar1 = FUN_00464250(0x6d);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a1b60 + DAT_004d5bec * 0x18) =
             *(float *)(&DAT_004a1b60 + DAT_004d5bec * 0x18) - 0.5;
        FUN_00415d40(0x6d);
      }
      FUN_004627d0(0,10,10,s_Pitchhoek_demping_00485340);
      pcVar3 = s__3_3f_00485354;
LAB_004164f3:
      FUN_004627d0(0,10,0x32,pcVar3);
    }
    else if (iVar2 == 2) {
      iVar1 = FUN_00464250(0x6b);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a1b64 + DAT_004d5bec * 0x18) =
             *(float *)(&DAT_004a1b64 + DAT_004d5bec * 0x18) - -1.0;
        FUN_00415d40(0x6b);
      }
      iVar1 = FUN_00464250(0x6d);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a1b64 + DAT_004d5bec * 0x18) =
             *(float *)(&DAT_004a1b64 + DAT_004d5bec * 0x18) - 1.0;
        FUN_00415d40(0x6d);
      }
      FUN_004627d0(0,10,10,s_Pitchhoek_Factor_0048535c);
      pcVar3 = s__3_3f_00485370;
      goto LAB_004164f3;
    }
    iVar1 = FUN_00464250(0x20);
  } while( true );
}


