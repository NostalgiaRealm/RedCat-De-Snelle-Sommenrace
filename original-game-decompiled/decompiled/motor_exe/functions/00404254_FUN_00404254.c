
/* ==== FUN_00404254 @ 00404254 ==== 
 * signature: undefined __stdcall FUN_00404254(void)
 * body: 00404254-0040428c
 */

void FUN_00404254(void)

{
  if ((DAT_00407ed0 == 1) || ((DAT_00407ed0 == 0 && (DAT_00407294 == 1)))) {
    FUN_0040428d(0xfc);
    if (DAT_00407fe8 != (code *)0x0) {
      (*DAT_00407fe8)();
    }
    FUN_0040428d(0xff);
  }
  return;
}


