
/* ==== FUN_00417770 @ 00417770 ==== 
 * signature: int __stdcall FUN_00417770(void)
 * body: 00417770-00417991
 */

int FUN_00417770(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0x32;
  FUN_004161a0();
  FUN_00467160(0,10,10,s_Tweak_Menu_0048c734);
  FUN_00467160(0,10,0x32,s_1__Acceleratie_constanten_0048c744);
  FUN_00467160(0,10,0x46,s_2__Max__snelheid_versnelling_0048c764);
  FUN_00467160(0,10,0x5a,s_3__Schakelpunt_vooruit_0048c784);
  FUN_00467160(0,10,0x6e,s_4__Schakelpunt_achteruit_0048c7a0);
  FUN_00467160(0,10,0x82,s_5__Remkracht_0048c7bc);
  FUN_00467160(0,10,0x96,s_6__Afremmen_op_motor_0048c7cc);
  FUN_00467160(0,10,0xaa,s_7__Rolhoek_factoren_0048c7e4);
  FUN_00467160(0,10,0xbe,s_8__Pitch_factoren_0048c7fc);
  FUN_00467160(0,10,0xd2,s_9__Hoogte_factoren_0048c814);
  FUN_00467160(0,10,0xe6,s_10__Stuursnelheid_0048c82c);
  FUN_00467160(0,10,0xfa,s_11__Opslaan_0048c840);
  FUN_00467160(0,10,0x10e,s_12__Stoppen_0048c850);
  FUN_00467160(0,10,0x32,&DAT_0048c860);
  iVar1 = FUN_00468be0(0x20);
  while ((iVar1 == 0 && (iVar1 = FUN_00468be0(9), iVar1 == 0))) {
    iVar1 = FUN_00468be0(0x28);
    if (iVar1 != 0) {
      FUN_00467160(0,10,iVar2,&DAT_0048c864);
      iVar2 = iVar2 + 0x14;
      if (0x10e < iVar2) {
        iVar2 = 0x32;
      }
      FUN_00467160(0,10,iVar2,&DAT_0048c868);
      FUN_004161d0(0x28);
    }
    iVar1 = FUN_00468be0(0x26);
    if (iVar1 != 0) {
      FUN_00467160(0,10,iVar2,&DAT_0048c86c);
      iVar2 = iVar2 + -0x14;
      if (iVar2 < 0x32) {
        iVar2 = 0x10e;
      }
      FUN_00467160(0,10,iVar2,&DAT_0048c870);
      FUN_004161d0(0x26);
    }
    iVar1 = FUN_00468be0(0x20);
  }
  FUN_004161d0(0x20);
  FUN_004161d0(9);
  return (iVar2 + -0x1e) / 0x14;
}


