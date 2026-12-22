
/* ==== FUN_00416fd0 @ 00416fd0 ==== 
 * signature: undefined __stdcall FUN_00416fd0(void)
 * body: 00416fd0-004172df
 */

void FUN_00416fd0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0x32;
  FUN_00415d40(0x20);
  iVar3 = (-(uint)(DAT_004d5c90 != 0) & 0x14) + 0x96;
  FUN_00415d10();
  FUN_004627d0(0,10,10,s_Acceleratie_constanten_00485584);
  FUN_004627d0(0,10,0x32,s_1__1e_versnelling_004855a0);
  FUN_004627d0(0,10,0x46,s_2__2e_versnelling_004855b4);
  FUN_004627d0(0,10,0x5a,s_3__3e_versnelling_004855c8);
  FUN_004627d0(0,10,0x6e,s_4__4e_versnelling_004855dc);
  FUN_004627d0(0,10,0x82,s_5__5e_versnelling_004855f0);
  FUN_004627d0(0,10,0x96,s_6__Hoofdmenu_00485604);
  FUN_004627d0(0,10,0xaa,s_7__6e_versnelling_00485614);
  FUN_004627d0(0,10,0x32,&DAT_00485628);
  iVar1 = FUN_00464250(0x20);
  while ((iVar1 == 0 && (iVar1 = FUN_00464250(9), iVar1 == 0))) {
    iVar1 = FUN_00464250(0x28);
    if (iVar1 != 0) {
      FUN_004627d0(0,10,iVar2,&DAT_0048562c);
      iVar2 = iVar2 + 0x14;
      if (iVar3 < iVar2) {
        iVar2 = 0x32;
      }
      FUN_004627d0(0,10,iVar2,&DAT_00485630);
      FUN_00415d40(0x28);
    }
    iVar1 = FUN_00464250(0x26);
    if (iVar1 != 0) {
      FUN_004627d0(0,10,iVar2,&DAT_00485634);
      iVar2 = iVar2 + -0x14;
      if (iVar2 < 0x32) {
        iVar2 = iVar3;
      }
      FUN_004627d0(0,10,iVar2,&DAT_00485638);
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
          *(float *)(&DAT_004a1c44 + iVar1 * 4) = *(float *)(&DAT_004a1c44 + iVar1 * 4) - -0.05;
          FUN_00415d40(0x6b);
        }
        iVar1 = FUN_00464250(0x6d);
        if (iVar1 != 0) {
          iVar1 = iVar2 + DAT_004d5bec * 0x1f + DAT_004d5c90 * 6;
          *(float *)(&DAT_004a1c44 + iVar1 * 4) = *(float *)(&DAT_004a1c44 + iVar1 * 4) - 0.05;
          FUN_00415d40(0x6d);
        }
        FUN_004627d0(0,10,10,s_Bak___d_Acceleratie___d_0048563c);
        FUN_004627d0(0,10,0x32,s_Waarde___3_3f_00485654);
        iVar1 = FUN_00464250(0x20);
      } while (iVar1 == 0);
      FUN_00415d40(0x20);
      return;
    }
  }
  FUN_00415d40(0x20);
  return;
}


