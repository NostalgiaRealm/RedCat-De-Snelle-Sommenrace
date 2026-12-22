
/* ==== FUN_00416fc0 @ 00416fc0 ==== 
 * signature: undefined __stdcall FUN_00416fc0(void)
 * body: 00416fc0-004170b0
 */

void FUN_00416fc0(void)

{
  int iVar1;
  
  FUN_004161a0();
  FUN_004161d0(0x20);
  FUN_00467160(0,10,10,s_Punt_vooruitschakelen_0048c548);
  iVar1 = FUN_00468be0(0x20);
  while (iVar1 == 0) {
    iVar1 = FUN_00468be0(0x6b);
    if (iVar1 != 0) {
      *(float *)(&DAT_004a93e8 + DAT_004dd324 * 0x7c) =
           *(float *)(&DAT_004a93e8 + DAT_004dd324 * 0x7c) - -0.1;
      FUN_004161d0(0x6b);
    }
    iVar1 = FUN_00468be0(0x6d);
    if (iVar1 != 0) {
      *(float *)(&DAT_004a93e8 + DAT_004dd324 * 0x7c) =
           *(float *)(&DAT_004a93e8 + DAT_004dd324 * 0x7c) - 0.1;
      FUN_004161d0(0x6d);
    }
    FUN_00467160(0,10,0x32,s_Schakelpunt___3_3f_0048c560);
    iVar1 = FUN_00468be0(0x20);
  }
  FUN_004161d0(0x20);
  return;
}


