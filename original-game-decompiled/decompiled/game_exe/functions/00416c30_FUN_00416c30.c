
/* ==== FUN_00416c30 @ 00416c30 ==== 
 * signature: undefined __stdcall FUN_00416c30(void)
 * body: 00416c30-00416fcd
 */

void FUN_00416c30(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0x32;
  FUN_00415d40(0x20);
  iVar3 = (-(uint)(DAT_004d5c90 != 0) & 0x14) + 0x96;
  FUN_00415d10();
  FUN_004627d0(0,10,10,s_Top_snelheden_versnelling_004854a4);
  FUN_004627d0(0,10,0x32,s_1__1e_versnelling_004854c0);
  FUN_004627d0(0,10,0x46,s_2__2e_versnelling_004854d4);
  FUN_004627d0(0,10,0x5a,s_3__3e_versnelling_004854e8);
  FUN_004627d0(0,10,0x6e,s_4__4e_versnelling_004854fc);
  FUN_004627d0(0,10,0x82,s_5__5e_versnelling_00485510);
  FUN_004627d0(0,10,0x96,s_6__Hoofdmenu_00485524);
  FUN_004627d0(0,10,0xaa,s_7__6e_versnelling_00485534);
  FUN_004627d0(0,10,0x32,&DAT_00485548);
  iVar1 = FUN_00464250(0x20);
  while ((iVar1 == 0 && (iVar1 = FUN_00464250(9), iVar1 == 0))) {
    iVar1 = FUN_00464250(0x28);
    if (iVar1 != 0) {
      FUN_004627d0(0,10,iVar2,&DAT_0048554c);
      iVar2 = iVar2 + 0x14;
      if (iVar3 < iVar2) {
        iVar2 = 0x32;
      }
      FUN_004627d0(0,10,iVar2,&DAT_00485550);
      FUN_00415d40(0x28);
    }
    iVar1 = FUN_00464250(0x26);
    if (iVar1 != 0) {
      FUN_004627d0(0,10,iVar2,&DAT_00485554);
      iVar2 = iVar2 + -0x14;
      if (iVar2 < 0x32) {
        iVar2 = iVar3;
      }
      FUN_004627d0(0,10,iVar2,&DAT_00485558);
      FUN_00415d40(0x26);
    }
    iVar1 = FUN_00464250(0x20);
  }
  FUN_00415d40(0x20);
  FUN_00415d40(9);
  iVar2 = (iVar2 + -0x1e) / 0x14;
  if (iVar2 == 6) {
    DAT_004a2ddc = 0;
  }
  else {
    if (iVar2 == 7) {
      iVar2 = 6;
    }
    FUN_00415d10();
    iVar1 = FUN_00464250(0x20);
    if (iVar1 == 0) {
      do {
        iVar1 = FUN_00464250(0x6b);
        if (iVar1 != 0) {
          iVar1 = iVar2 + DAT_004d5bec * 0x1f + DAT_004d5c90 * 6;
          *(float *)(&DAT_004a1c74 + iVar1 * 4) = *(float *)(&DAT_004a1c74 + iVar1 * 4) - -1.0;
          FUN_00415d40(0x6b);
        }
        iVar1 = FUN_00464250(0x6d);
        if (iVar1 != 0) {
          iVar1 = iVar2 + DAT_004d5bec * 0x1f + DAT_004d5c90 * 6;
          *(float *)(&DAT_004a1c74 + iVar1 * 4) = *(float *)(&DAT_004a1c74 + iVar1 * 4) - 1.0;
          FUN_00415d40(0x6d);
        }
        iVar1 = FUN_00464250(0x27);
        if (iVar1 != 0) {
          iVar1 = iVar2 + DAT_004d5bec * 0x1f + DAT_004d5c90 * 6;
          *(float *)(&DAT_004a1c74 + iVar1 * 4) = *(float *)(&DAT_004a1c74 + iVar1 * 4) - -10.0;
          FUN_00415d40(0x27);
        }
        iVar1 = FUN_00464250(0x25);
        if (iVar1 != 0) {
          iVar1 = iVar2 + DAT_004d5bec * 0x1f + DAT_004d5c90 * 6;
          *(float *)(&DAT_004a1c74 + iVar1 * 4) = *(float *)(&DAT_004a1c74 + iVar1 * 4) - 10.0;
          FUN_00415d40(0x25);
        }
        FUN_004627d0(0,10,10,s_Bak___d_Acceleratie___d_0048555c);
        FUN_004627d0(0,10,0x32,s_Snelheid___3_3f_00485574);
        iVar1 = FUN_00464250(0x20);
      } while (iVar1 == 0);
      FUN_00415d40(0x20);
      return;
    }
  }
  FUN_00415d40(0x20);
  return;
}


