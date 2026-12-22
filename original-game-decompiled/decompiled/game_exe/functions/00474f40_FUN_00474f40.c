
/* ==== FUN_00474f40 @ 00474f40 ==== 
 * signature: undefined __stdcall FUN_00474f40(void)
 * body: 00474f40-00474f7c
 */

void FUN_00474f40(void)

{
  if ((DAT_00515c2c == 1) || ((DAT_00515c2c == 0 && (DAT_0049d634 == 1)))) {
    FUN_00474f80(0xfc);
    if (DAT_00515fe0 != (code *)0x0) {
      (*DAT_00515fe0)();
    }
    FUN_00474f80(0xff);
  }
  return;
}


