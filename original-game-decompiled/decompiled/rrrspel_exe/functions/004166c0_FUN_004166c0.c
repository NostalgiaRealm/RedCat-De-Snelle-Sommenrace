
/* ==== FUN_004166c0 @ 004166c0 ==== 
 * signature: undefined4 __stdcall FUN_004166c0(void)
 * body: 004166c0-004169b3
 */

undefined4 FUN_004166c0(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0x32;
  FUN_004161d0(0x20);
  FUN_004161a0();
  FUN_00467160(0,10,10,s_Pitchhoek_factoren_0048c3a8);
  FUN_00467160(0,10,0x32,s_1__Rolhoek_demping_0048c3c0);
  FUN_00467160(0,10,0x46,s_2__Rolhoek_factor_0048c3d8);
  FUN_00467160(0,10,0x5a,s_3__Hoofdmenu_0048c3ec);
  FUN_00467160(0,10,0x32,&DAT_0048c3fc);
  iVar1 = FUN_00468be0(0x20);
  while ((iVar1 == 0 && (iVar1 = FUN_00468be0(9), iVar1 == 0))) {
    iVar1 = FUN_00468be0(0x28);
    if (iVar1 != 0) {
      FUN_00467160(0,10,iVar2,&DAT_0048c400);
      iVar2 = iVar2 + 0x14;
      if (0x5a < iVar2) {
        iVar2 = 0x32;
      }
      FUN_00467160(0,10,iVar2,&DAT_0048c404);
      FUN_004161d0(0x28);
    }
    iVar1 = FUN_00468be0(0x26);
    if (iVar1 != 0) {
      FUN_00467160(0,10,iVar2,&DAT_0048c408);
      iVar2 = iVar2 + -0x14;
      if (iVar2 < 0x32) {
        iVar2 = 0x5a;
      }
      FUN_00467160(0,10,iVar2,&DAT_0048c40c);
      FUN_004161d0(0x26);
    }
    iVar1 = FUN_00468be0(0x20);
  }
  FUN_004161d0(0x20);
  FUN_004161d0(9);
  iVar2 = (iVar2 + -0x1e) / 0x14;
  if (iVar2 == 3) {
    return 0;
  }
  FUN_004161a0();
  iVar1 = FUN_00468be0(0x20);
  do {
    if (iVar1 != 0) {
      FUN_004161d0(0x20);
      return 8;
    }
    if (iVar2 == 1) {
      iVar1 = FUN_00468be0(0x6b);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a92a0 + DAT_004dd324 * 0x18) =
             *(float *)(&DAT_004a92a0 + DAT_004dd324 * 0x18) - -0.5;
        FUN_004161d0(0x6b);
      }
      iVar1 = FUN_00468be0(0x6d);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a92a0 + DAT_004dd324 * 0x18) =
             *(float *)(&DAT_004a92a0 + DAT_004dd324 * 0x18) - 0.5;
        FUN_004161d0(0x6d);
      }
      FUN_00467160(0,10,10,s_Pitchhoek_demping_0048c410);
      pcVar3 = s__3_3f_0048c424;
LAB_00416983:
      FUN_00467160(0,10,0x32,pcVar3);
    }
    else if (iVar2 == 2) {
      iVar1 = FUN_00468be0(0x6b);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a92a4 + DAT_004dd324 * 0x18) =
             *(float *)(&DAT_004a92a4 + DAT_004dd324 * 0x18) - -1.0;
        FUN_004161d0(0x6b);
      }
      iVar1 = FUN_00468be0(0x6d);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a92a4 + DAT_004dd324 * 0x18) =
             *(float *)(&DAT_004a92a4 + DAT_004dd324 * 0x18) - 1.0;
        FUN_004161d0(0x6d);
      }
      FUN_00467160(0,10,10,s_Pitchhoek_Factor_0048c42c);
      pcVar3 = s__3_3f_0048c440;
      goto LAB_00416983;
    }
    iVar1 = FUN_00468be0(0x20);
  } while( true );
}


