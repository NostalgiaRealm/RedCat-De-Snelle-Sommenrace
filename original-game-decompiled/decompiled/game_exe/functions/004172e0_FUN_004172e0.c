
/* ==== FUN_004172e0 @ 004172e0 ==== 
 * signature: int __stdcall FUN_004172e0(void)
 * body: 004172e0-00417501
 */

int FUN_004172e0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0x32;
  FUN_00415d10();
  FUN_004627d0(0,10,10,s_Tweak_Menu_00485664);
  FUN_004627d0(0,10,0x32,s_1__Acceleratie_constanten_00485674);
  FUN_004627d0(0,10,0x46,s_2__Max__snelheid_versnelling_00485694);
  FUN_004627d0(0,10,0x5a,s_3__Schakelpunt_vooruit_004856b4);
  FUN_004627d0(0,10,0x6e,s_4__Schakelpunt_achteruit_004856d0);
  FUN_004627d0(0,10,0x82,s_5__Remkracht_004856ec);
  FUN_004627d0(0,10,0x96,s_6__Afremmen_op_motor_004856fc);
  FUN_004627d0(0,10,0xaa,s_7__Rolhoek_factoren_00485714);
  FUN_004627d0(0,10,0xbe,s_8__Pitch_factoren_0048572c);
  FUN_004627d0(0,10,0xd2,s_9__Hoogte_factoren_00485744);
  FUN_004627d0(0,10,0xe6,s_10__Stuursnelheid_0048575c);
  FUN_004627d0(0,10,0xfa,s_11__Opslaan_00485770);
  FUN_004627d0(0,10,0x10e,s_12__Stoppen_00485780);
  FUN_004627d0(0,10,0x32,&DAT_00485790);
  iVar1 = FUN_00464250(0x20);
  while ((iVar1 == 0 && (iVar1 = FUN_00464250(9), iVar1 == 0))) {
    iVar1 = FUN_00464250(0x28);
    if (iVar1 != 0) {
      FUN_004627d0(0,10,iVar2,&DAT_00485794);
      iVar2 = iVar2 + 0x14;
      if (0x10e < iVar2) {
        iVar2 = 0x32;
      }
      FUN_004627d0(0,10,iVar2,&DAT_00485798);
      FUN_00415d40(0x28);
    }
    iVar1 = FUN_00464250(0x26);
    if (iVar1 != 0) {
      FUN_004627d0(0,10,iVar2,&DAT_0048579c);
      iVar2 = iVar2 + -0x14;
      if (iVar2 < 0x32) {
        iVar2 = 0x10e;
      }
      FUN_004627d0(0,10,iVar2,&DAT_004857a0);
      FUN_00415d40(0x26);
    }
    iVar1 = FUN_00464250(0x20);
  }
  FUN_00415d40(0x20);
  FUN_00415d40(9);
  return (iVar2 + -0x1e) / 0x14;
}


