
/* ==== FUN_00416cc0 @ 00416cc0 ==== 
 * signature: undefined __stdcall FUN_00416cc0(void)
 * body: 00416cc0-00416db0
 */

void FUN_00416cc0(void)

{
  int iVar1;
  
  FUN_004161a0();
  FUN_004161d0(0x20);
  FUN_00467160(0,10,10,s_Afremmen_motor_0048c4d8);
  iVar1 = FUN_00468be0(0x20);
  while (iVar1 == 0) {
    iVar1 = FUN_00468be0(0x6b);
    if (iVar1 != 0) {
      *(float *)(&DAT_004a93f8 + DAT_004dd324 * 0x7c) =
           *(float *)(&DAT_004a93f8 + DAT_004dd324 * 0x7c) - -0.5;
      FUN_004161d0(0x6b);
    }
    iVar1 = FUN_00468be0(0x6d);
    if (iVar1 != 0) {
      *(float *)(&DAT_004a93f8 + DAT_004dd324 * 0x7c) =
           *(float *)(&DAT_004a93f8 + DAT_004dd324 * 0x7c) - 0.5;
      FUN_004161d0(0x6d);
    }
    FUN_00467160(0,10,0x32,s_Motor_vertraging___3_3f_0048c4e8);
    iVar1 = FUN_00468be0(0x20);
  }
  FUN_004161d0(0x20);
  return;
}


