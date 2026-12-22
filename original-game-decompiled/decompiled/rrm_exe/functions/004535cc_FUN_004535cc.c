
/* ==== FUN_004535cc @ 004535cc ==== 
 * signature: undefined __stdcall FUN_004535cc(void)
 * body: 004535cc-00453604
 */

void FUN_004535cc(void)

{
  if ((DAT_0047d73c == 1) || ((DAT_0047d73c == 0 && (DAT_004753c8 == 1)))) {
    FUN_00453605(0xfc);
    if (DAT_0047d8bc != (code *)0x0) {
      (*DAT_0047d8bc)();
    }
    FUN_00453605(0xff);
  }
  return;
}


