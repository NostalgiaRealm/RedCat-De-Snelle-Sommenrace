
/* ==== FUN_00421d40 @ 00421d40 ==== 
 * signature: undefined __stdcall FUN_00421d40(void)
 * body: 00421d40-00421d80
 */

void FUN_00421d40(void)

{
  if (DAT_004dcf08 != 0) {
    FUN_004659d0(s_Loading_anims_for_8_bit_mode_004908d8);
    FUN_00431f00(2);
    FUN_00431f70();
    return;
  }
  FUN_004659d0(s_Loading_anims_for_16_bit_mode_004908f8);
  FUN_00431f00(2);
  FUN_00432060();
  return;
}


