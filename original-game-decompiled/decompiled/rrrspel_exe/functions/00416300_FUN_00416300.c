
/* ==== FUN_00416300 @ 00416300 ==== 
 * signature: undefined4 __stdcall FUN_00416300(void)
 * body: 00416300-004166b7
 */

undefined4 FUN_00416300(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0x32;
  FUN_004161d0(0x20);
  FUN_004161a0();
  FUN_00467160(0,10,10,s_Rolhoek_factoren_0048c2dc);
  FUN_00467160(0,10,0x32,s_1__Rolhoek_versterking_0048c2f0);
  FUN_00467160(0,10,0x46,s_2__Rolhoek_demping_0048c30c);
  FUN_00467160(0,10,0x5a,s_3__Rolhoek_factor_0048c324);
  FUN_00467160(0,10,0x6e,s_4__Hoofdmenu_0048c338);
  FUN_00467160(0,10,0x32,&DAT_0048c348);
  iVar1 = FUN_00468be0(0x20);
  while ((iVar1 == 0 && (iVar1 = FUN_00468be0(9), iVar1 == 0))) {
    iVar1 = FUN_00468be0(0x28);
    if (iVar1 != 0) {
      FUN_00467160(0,10,iVar2,&DAT_0048c34c);
      iVar2 = iVar2 + 0x14;
      if (0x6e < iVar2) {
        iVar2 = 0x32;
      }
      FUN_00467160(0,10,iVar2,&DAT_0048c350);
      FUN_004161d0(0x28);
    }
    iVar1 = FUN_00468be0(0x26);
    if (iVar1 != 0) {
      FUN_00467160(0,10,iVar2,&DAT_0048c354);
      iVar2 = iVar2 + -0x14;
      if (iVar2 < 0x32) {
        iVar2 = 0x6e;
      }
      FUN_00467160(0,10,iVar2,&DAT_0048c358);
      FUN_004161d0(0x26);
    }
    iVar1 = FUN_00468be0(0x20);
  }
  FUN_004161d0(0x20);
  FUN_004161d0(9);
  iVar2 = (iVar2 + -0x1e) / 0x14;
  if (iVar2 == 4) {
    return 0;
  }
  FUN_004161a0();
  iVar1 = FUN_00468be0(0x20);
  do {
    if (iVar1 != 0) {
      FUN_004161d0(0x20);
      return 7;
    }
    if (iVar2 == 1) {
      iVar1 = FUN_00468be0(0x6b);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a93fc + DAT_004dd324 * 0x7c) =
             *(float *)(&DAT_004a93fc + DAT_004dd324 * 0x7c) - -0.1;
        FUN_004161d0(0x6b);
      }
      iVar1 = FUN_00468be0(0x6d);
      if (iVar1 != 0) {
        *(float *)(&DAT_004a93fc + DAT_004dd324 * 0x7c) =
             *(float *)(&DAT_004a93fc + DAT_004dd324 * 0x7c) - 0.1;
        FUN_004161d0(0x6d);
      }
      FUN_00467160(0,10,10,s_Rolhoek_versterking_0048c35c);
      pcVar3 = s__3_3f_0048c370;
LAB_00416687:
      FUN_00467160(0,10,0x32,pcVar3);
    }
    else {
      if (iVar2 == 2) {
        iVar1 = FUN_00468be0(0x6b);
        if (iVar1 != 0) {
          *(float *)(&DAT_004a9298 + DAT_004dd324 * 0x18) =
               *(float *)(&DAT_004a9298 + DAT_004dd324 * 0x18) - -0.5;
          FUN_004161d0(0x6b);
        }
        iVar1 = FUN_00468be0(0x6d);
        if (iVar1 != 0) {
          *(float *)(&DAT_004a9298 + DAT_004dd324 * 0x18) =
               *(float *)(&DAT_004a9298 + DAT_004dd324 * 0x18) - 0.5;
          FUN_004161d0(0x6d);
        }
        FUN_00467160(0,10,10,s_Rolhoek_demping_0048c378);
        pcVar3 = s__3_3f_0048c388;
        goto LAB_00416687;
      }
      if (iVar2 == 3) {
        iVar1 = FUN_00468be0(0x6b);
        if (iVar1 != 0) {
          *(float *)(&DAT_004a929c + DAT_004dd324 * 0x18) =
               *(float *)(&DAT_004a929c + DAT_004dd324 * 0x18) - -1.0;
          FUN_004161d0(0x6b);
        }
        iVar1 = FUN_00468be0(0x6d);
        if (iVar1 != 0) {
          *(float *)(&DAT_004a929c + DAT_004dd324 * 0x18) =
               *(float *)(&DAT_004a929c + DAT_004dd324 * 0x18) - 1.0;
          FUN_004161d0(0x6d);
        }
        FUN_00467160(0,10,10,s_Rolhoek_Factor_0048c390);
        pcVar3 = s__3_3f_0048c3a0;
        goto LAB_00416687;
      }
    }
    iVar1 = FUN_00468be0(0x20);
  } while( true );
}


