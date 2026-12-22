
/* ==== FUN_004170c0 @ 004170c0 ==== 
 * signature: undefined __stdcall FUN_004170c0(void)
 * body: 004170c0-0041745d
 */

void FUN_004170c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0x32;
  FUN_004161d0(0x20);
  iVar3 = (-(uint)(DAT_004dd3c8 != 0) & 0x14) + 0x96;
  FUN_004161a0();
  FUN_00467160(0,10,10,s_Top_snelheden_versnelling_0048c574);
  FUN_00467160(0,10,0x32,s_1__1e_versnelling_0048c590);
  FUN_00467160(0,10,0x46,s_2__2e_versnelling_0048c5a4);
  FUN_00467160(0,10,0x5a,s_3__3e_versnelling_0048c5b8);
  FUN_00467160(0,10,0x6e,s_4__4e_versnelling_0048c5cc);
  FUN_00467160(0,10,0x82,s_5__5e_versnelling_0048c5e0);
  FUN_00467160(0,10,0x96,s_6__Hoofdmenu_0048c5f4);
  FUN_00467160(0,10,0xaa,s_7__6e_versnelling_0048c604);
  FUN_00467160(0,10,0x32,&DAT_0048c618);
  iVar1 = FUN_00468be0(0x20);
  while ((iVar1 == 0 && (iVar1 = FUN_00468be0(9), iVar1 == 0))) {
    iVar1 = FUN_00468be0(0x28);
    if (iVar1 != 0) {
      FUN_00467160(0,10,iVar2,&DAT_0048c61c);
      iVar2 = iVar2 + 0x14;
      if (iVar3 < iVar2) {
        iVar2 = 0x32;
      }
      FUN_00467160(0,10,iVar2,&DAT_0048c620);
      FUN_004161d0(0x28);
    }
    iVar1 = FUN_00468be0(0x26);
    if (iVar1 != 0) {
      FUN_00467160(0,10,iVar2,&DAT_0048c624);
      iVar2 = iVar2 + -0x14;
      if (iVar2 < 0x32) {
        iVar2 = iVar3;
      }
      FUN_00467160(0,10,iVar2,&DAT_0048c628);
      FUN_004161d0(0x26);
    }
    iVar1 = FUN_00468be0(0x20);
  }
  FUN_004161d0(0x20);
  FUN_004161d0(9);
  iVar2 = (iVar2 + -0x1e) / 0x14;
  if (iVar2 == 6) {
    DAT_004aa51c = 0;
  }
  else {
    if (iVar2 == 7) {
      iVar2 = 6;
    }
    FUN_004161a0();
    iVar1 = FUN_00468be0(0x20);
    if (iVar1 == 0) {
      do {
        iVar1 = FUN_00468be0(0x6b);
        if (iVar1 != 0) {
          iVar1 = iVar2 + DAT_004dd324 * 0x1f + DAT_004dd3c8 * 6;
          *(float *)(&DAT_004a93b4 + iVar1 * 4) = *(float *)(&DAT_004a93b4 + iVar1 * 4) - -1.0;
          FUN_004161d0(0x6b);
        }
        iVar1 = FUN_00468be0(0x6d);
        if (iVar1 != 0) {
          iVar1 = iVar2 + DAT_004dd324 * 0x1f + DAT_004dd3c8 * 6;
          *(float *)(&DAT_004a93b4 + iVar1 * 4) = *(float *)(&DAT_004a93b4 + iVar1 * 4) - 1.0;
          FUN_004161d0(0x6d);
        }
        iVar1 = FUN_00468be0(0x27);
        if (iVar1 != 0) {
          iVar1 = iVar2 + DAT_004dd324 * 0x1f + DAT_004dd3c8 * 6;
          *(float *)(&DAT_004a93b4 + iVar1 * 4) = *(float *)(&DAT_004a93b4 + iVar1 * 4) - -10.0;
          FUN_004161d0(0x27);
        }
        iVar1 = FUN_00468be0(0x25);
        if (iVar1 != 0) {
          iVar1 = iVar2 + DAT_004dd324 * 0x1f + DAT_004dd3c8 * 6;
          *(float *)(&DAT_004a93b4 + iVar1 * 4) = *(float *)(&DAT_004a93b4 + iVar1 * 4) - 10.0;
          FUN_004161d0(0x25);
        }
        FUN_00467160(0,10,10,s_Bak___d_Acceleratie___d_0048c62c);
        FUN_00467160(0,10,0x32,s_Snelheid___3_3f_0048c644);
        iVar1 = FUN_00468be0(0x20);
      } while (iVar1 == 0);
      FUN_004161d0(0x20);
      return;
    }
  }
  FUN_004161d0(0x20);
  return;
}


