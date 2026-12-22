
/* ==== FUN_1001158f @ 1001158f ==== 
 * signature: undefined __stdcall FUN_1001158f(void)
 * body: 1001158f-100115c7
 */

void FUN_1001158f(void)

{
  if ((DAT_1002f5e4 == 1) || ((DAT_1002f5e4 == 0 && (DAT_1002f5e8 == 1)))) {
    FUN_100115c8(0xfc);
    if (DAT_1002f7ac != (code *)0x0) {
      (*DAT_1002f7ac)();
    }
    FUN_100115c8(0xff);
  }
  return;
}


