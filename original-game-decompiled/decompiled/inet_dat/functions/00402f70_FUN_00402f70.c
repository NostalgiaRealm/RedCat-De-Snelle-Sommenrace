
/* ==== FUN_00402f70 @ 00402f70 ==== 
 * signature: undefined __stdcall FUN_00402f70(void)
 * body: 00402f70-00402fac
 */

void FUN_00402f70(void)

{
  if ((DAT_00408a4c == 1) || ((DAT_00408a4c == 0 && (DAT_004060a4 == 1)))) {
    FUN_00402fb0((undefined *)0xfc);
    if (DAT_00408cd0 != (code *)0x0) {
      (*DAT_00408cd0)();
    }
    FUN_00402fb0((undefined *)0xff);
  }
  return;
}


