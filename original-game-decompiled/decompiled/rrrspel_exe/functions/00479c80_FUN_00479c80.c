
/* ==== FUN_00479c80 @ 00479c80 ==== 
 * signature: undefined __stdcall FUN_00479c80(void)
 * body: 00479c80-00479cbc
 */

void FUN_00479c80(void)

{
  if ((DAT_0051d5a4 == 1) || ((DAT_0051d5a4 == 0 && (DAT_004a4ce4 == 1)))) {
    FUN_00479cc0(0xfc);
    if (DAT_0051d958 != (code *)0x0) {
      (*DAT_0051d958)();
    }
    FUN_00479cc0(0xff);
  }
  return;
}


