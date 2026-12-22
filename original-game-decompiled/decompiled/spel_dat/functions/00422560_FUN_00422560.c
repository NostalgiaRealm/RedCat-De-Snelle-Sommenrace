
/* ==== FUN_00422560 @ 00422560 ==== 
 * signature: undefined __stdcall FUN_00422560(void)
 * body: 00422560-0042259a
 */

void FUN_00422560(void)

{
  if (DAT_0050018a != 0) {
    FUN_00483530((byte *)s_Loading_anims_for_8_bit_mode_004ae9e0);
    FUN_0043abc0(2);
    FUN_0043ac30();
    return;
  }
  FUN_00483530((byte *)s_Loading_anims_for_16_bit_mode_004aea00);
  FUN_0043abc0(2);
  FUN_0043ad10();
  return;
}


