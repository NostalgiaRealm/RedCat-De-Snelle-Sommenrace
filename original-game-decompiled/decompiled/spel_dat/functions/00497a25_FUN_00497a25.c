
/* ==== FUN_00497a25 @ 00497a25 ==== 
 * signature: undefined __stdcall FUN_00497a25(void)
 * body: 00497a25-00497a5d
 */

void FUN_00497a25(void)

{
  if ((DAT_00540b8c == 1) || ((DAT_00540b8c == 0 && (DAT_004c8b34 == 1)))) {
    FUN_00497a5e(0xfc);
    if (DAT_00540cfc != (code *)0x0) {
      (*DAT_00540cfc)();
    }
    FUN_00497a5e(0xff);
  }
  return;
}


