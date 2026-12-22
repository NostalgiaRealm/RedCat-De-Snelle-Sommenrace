
/* ==== FUN_00410290 @ 00410290 ==== 
 * signature: undefined __stdcall FUN_00410290(void)
 * body: 00410290-004102ec
 */

void FUN_00410290(void)

{
  int *piVar1;
  
  piVar1 = &DAT_004a9950;
  do {
    if ((piVar1[-2] != 0) && (*piVar1 == 4)) {
      *(undefined4 *)
       (*(int *)(DAT_004a87c0 + 0x44 + *(int *)(piVar1[-1] * 0xb0 + 0xc + DAT_004e6030) * 0x6c) *
        0x20 + 4 + DAT_004a7e00) = DAT_004dd320;
    }
    piVar1 = piVar1 + 3;
  } while ((int)piVar1 < 0x4aa508);
  FUN_004100e0();
  return;
}


