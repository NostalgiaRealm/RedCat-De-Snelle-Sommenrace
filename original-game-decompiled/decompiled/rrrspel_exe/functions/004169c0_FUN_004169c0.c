
/* ==== FUN_004169c0 @ 004169c0 ==== 
 * signature: undefined4 __stdcall FUN_004169c0(void)
 * body: 004169c0-00416cb3
 */

undefined4 FUN_004169c0(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0x32;
  FUN_004161d0(0x20);
  FUN_004161a0();
  FUN_00467160(0,10,10,s_Hoogte_factoren_0048c448);
  FUN_00467160(0,10,0x32,s_1__Hoogte_demping_0048c45c);
  FUN_00467160(0,10,0x46,s_2__Hoogte_factor_0048c470);
  FUN_00467160(0,10,0x5a,s_3__Hoofdmenu_0048c484);
  FUN_00467160(0,10,0x32,&DAT_0048c494);
  iVar1 = FUN_00468be0(0x20);
  while ((iVar1 == 0 && (iVar1 = FUN_00468be0(9), iVar1 == 0))) {
    iVar1 = FUN_00468be0(0x28);
    if (iVar1 != 0) {
      FUN_00467160(0,10,iVar2,&DAT_0048c498);
      iVar2 = iVar2 + 0x14;
      if (0x5a < iVar2) {
        iVar2 = 0x32;
      }
      FUN_00467160(0,10,iVar2,&DAT_0048c49c);
      FUN_004161d0(0x28);
    }
    iVar1 = FUN_00468be0(0x26);
    if (iVar1 != 0) {
      FUN_00467160(0,10,iVar2,&DAT_0048c4a0);
      iVar2 = iVar2 + -0x14;
      if (iVar2 < 0x32) {
        iVar2 = 0x5a;
      }
      FUN_00467160(0,10,iVar2,&DAT_0048c4a4);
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
      return 9;
    }
    if (iVar2 == 1) {
      iVar1 = FUN_00468be0(0x6b);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a92a8 + DAT_004dd324 * 0x18) =
             *(float *)(&DAT_004a92a8 + DAT_004dd324 * 0x18) - -0.5;
        FUN_004161d0(0x6b);
      }
      iVar1 = FUN_00468be0(0x6d);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a92a8 + DAT_004dd324 * 0x18) =
             *(float *)(&DAT_004a92a8 + DAT_004dd324 * 0x18) - 0.5;
        FUN_004161d0(0x6d);
      }
      FUN_00467160(0,10,10,s_Hoogte_demping_0048c4a8);
      pcVar3 = s__3_3f_0048c4b8;
LAB_00416c83:
      FUN_00467160(0,10,0x32,pcVar3);
    }
    else if (iVar2 == 2) {
      iVar1 = FUN_00468be0(0x6b);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a92ac + DAT_004dd324 * 0x18) =
             *(float *)(&DAT_004a92ac + DAT_004dd324 * 0x18) - -1.0;
        FUN_004161d0(0x6b);
      }
      iVar1 = FUN_00468be0(0x6d);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a92ac + DAT_004dd324 * 0x18) =
             *(float *)(&DAT_004a92ac + DAT_004dd324 * 0x18) - 1.0;
        FUN_004161d0(0x6d);
      }
      FUN_00467160(0,10,10,s_Hoogte_Factor_0048c4c0);
      pcVar3 = s__3_3f_0048c4d0;
      goto LAB_00416c83;
    }
    iVar1 = FUN_00468be0(0x20);
  } while( true );
}


