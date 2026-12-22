
/* ==== FUN_0040102f @ 0040102f ==== 
 * signature: undefined __stdcall FUN_0040102f(void)
 * body: 0040102f-00401087
 */

void FUN_0040102f(void)

{
  int iVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    iVar1 = FUN_00425810(s_dctest_fnt_00452180 + local_8 * 0x94);
    if (iVar1 == 1000) {
      FUN_00423d00((byte *)s__s__d___Cannot_open_ascii_font_f_00452450);
    }
  }
  return;
}


