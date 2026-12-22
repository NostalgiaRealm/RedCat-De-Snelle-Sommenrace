
/* ==== FUN_0041bdf0 @ 0041bdf0 ==== 
 * signature: undefined __stdcall FUN_0041bdf0(void)
 * body: 0041bdf0-0041be56
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041bdf0(void)

{
  DAT_004cd1b0 = DAT_004cd1b0 + 1;
  DAT_004cd1a4 = DAT_004aa980;
  DAT_004cd1a8 = DAT_004cd190;
  if (DAT_004aa980 == 3) {
    *(undefined4 *)(DAT_00509728 + 0x34 + DAT_005005b0 * 0xc4) = 1;
  }
  FUN_0041bce0();
  FUN_0041bae0();
  DAT_004cd1a0 = 0;
  FUN_0041bc30();
  _DAT_004cd1ac = GetTickCount();
  return;
}


