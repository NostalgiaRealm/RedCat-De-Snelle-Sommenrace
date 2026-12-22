
/* ==== FUN_00410050 @ 00410050 ==== 
 * signature: undefined __stdcall FUN_00410050(void)
 * body: 00410050-004100ac
 */

void FUN_00410050(void)

{
  int *piVar1;
  
  piVar1 = &DAT_004a2210;
  do {
    if ((piVar1[-2] != 0) && (*piVar1 == 4)) {
      *(undefined4 *)
       (*(int *)(DAT_004a1080 + 0x44 + *(int *)(piVar1[-1] * 0xb0 + 0xc + DAT_004de6c8) * 0x6c) *
        0x20 + 4 + DAT_004a06c0) = DAT_004d5be8;
    }
    piVar1 = piVar1 + 3;
  } while ((int)piVar1 < 0x4a2dc8);
  FUN_0040fea0();
  return;
}


