
/* ==== FUN_0042d39f @ 0042d39f ==== 
 * signature: undefined __stdcall FUN_0042d39f(void)
 * body: 0042d39f-0042d39f
 */

void FUN_0042d39f(void)

{
  if ((DAT_004cc3f0 == 1) || (DAT_00500574 == 1)) {
    if (DAT_00500598 == 0) {
      DAT_00500598 = 1;
      if ((DAT_005001c6 != 0) && (DAT_00500226 != 0)) {
        FUN_00421e30();
        FUN_00421e30();
        return;
      }
      FUN_0043a3a0();
    }
  }
  else if (DAT_00500598 != 0) {
    DAT_00500598 = 0;
    if ((DAT_005001c6 != 0) && (DAT_00500226 != 0)) {
      FUN_00421e30();
      FUN_00421e30();
      return;
    }
    FUN_0043a3a0();
    return;
  }
  return;
}


