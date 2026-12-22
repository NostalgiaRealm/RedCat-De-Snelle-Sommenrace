
/* ==== FUN_00417460 @ 00417460 ==== 
 * signature: undefined __stdcall FUN_00417460(void)
 * body: 00417460-0041776f
 */

void FUN_00417460(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0x32;
  FUN_004161d0(0x20);
  iVar3 = (-(uint)(DAT_004dd3c8 != 0) & 0x14) + 0x96;
  FUN_004161a0();
  FUN_00467160(0,10,10,s_Acceleratie_constanten_0048c654);
  FUN_00467160(0,10,0x32,s_1__1e_versnelling_0048c670);
  FUN_00467160(0,10,0x46,s_2__2e_versnelling_0048c684);
  FUN_00467160(0,10,0x5a,s_3__3e_versnelling_0048c698);
  FUN_00467160(0,10,0x6e,s_4__4e_versnelling_0048c6ac);
  FUN_00467160(0,10,0x82,s_5__5e_versnelling_0048c6c0);
  FUN_00467160(0,10,0x96,s_6__Hoofdmenu_0048c6d4);
  FUN_00467160(0,10,0xaa,s_7__6e_versnelling_0048c6e4);
  FUN_00467160(0,10,0x32,&DAT_0048c6f8);
  iVar1 = FUN_00468be0(0x20);
  while ((iVar1 == 0 && (iVar1 = FUN_00468be0(9), iVar1 == 0))) {
    iVar1 = FUN_00468be0(0x28);
    if (iVar1 != 0) {
      FUN_00467160(0,10,iVar2,&DAT_0048c6fc);
      iVar2 = iVar2 + 0x14;
      if (iVar3 < iVar2) {
        iVar2 = 0x32;
      }
      FUN_00467160(0,10,iVar2,&DAT_0048c700);
      FUN_004161d0(0x28);
    }
    iVar1 = FUN_00468be0(0x26);
    if (iVar1 != 0) {
      FUN_00467160(0,10,iVar2,&DAT_0048c704);
      iVar2 = iVar2 + -0x14;
      if (iVar2 < 0x32) {
        iVar2 = iVar3;
      }
      FUN_00467160(0,10,iVar2,&DAT_0048c708);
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
          *(float *)(&DAT_004a9384 + iVar1 * 4) = *(float *)(&DAT_004a9384 + iVar1 * 4) - -0.05;
          FUN_004161d0(0x6b);
        }
        iVar1 = FUN_00468be0(0x6d);
        if (iVar1 != 0) {
          iVar1 = iVar2 + DAT_004dd324 * 0x1f + DAT_004dd3c8 * 6;
          *(float *)(&DAT_004a9384 + iVar1 * 4) = *(float *)(&DAT_004a9384 + iVar1 * 4) - 0.05;
          FUN_004161d0(0x6d);
        }
        FUN_00467160(0,10,10,s_Bak___d_Acceleratie___d_0048c70c);
        FUN_00467160(0,10,0x32,s_Waarde___3_3f_0048c724);
        iVar1 = FUN_00468be0(0x20);
      } while (iVar1 == 0);
      FUN_004161d0(0x20);
      return;
    }
  }
  FUN_004161d0(0x20);
  return;
}


