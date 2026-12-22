
/* ==== FUN_00421658 @ 00421658 ==== 
 * signature: undefined __stdcall FUN_00421658(void)
 * body: 00421658-00421690
 */

void FUN_00421658(void)

{
  if ((DAT_0043e284 == 1) || ((DAT_0043e284 == 0 && (DAT_004370b4 == 1)))) {
    FUN_00421691(0xfc);
    if (DAT_0043e404 != (code *)0x0) {
      (*DAT_0043e404)();
    }
    FUN_00421691(0xff);
  }
  return;
}


