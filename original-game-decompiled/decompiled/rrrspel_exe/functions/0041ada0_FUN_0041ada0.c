
/* ==== FUN_0041ada0 @ 0041ada0 ==== 
 * signature: undefined __stdcall FUN_0041ada0(void)
 * body: 0041ada0-0041ae07
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041ada0(void)

{
  DAT_004aa678 = DAT_004aa678 + 1;
  DAT_004aa66c = DAT_0048cde8;
  DAT_004aa670 = DAT_004aa658;
  if (DAT_0048cde8 == 0) {
    *(undefined4 *)(DAT_004dd320 * 0xb0 + 0x2c + DAT_004e6030) = 1;
  }
  FUN_0041ac90();
  FUN_0041aaa0();
  DAT_004aa668 = 0;
  FUN_0041abd0();
  _DAT_004aa674 = GetTickCount();
  return;
}


