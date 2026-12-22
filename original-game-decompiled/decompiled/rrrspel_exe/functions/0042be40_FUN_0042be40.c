
/* ==== FUN_0042be40 @ 0042be40 ==== 
 * signature: undefined __stdcall FUN_0042be40(void)
 * body: 0042be40-0042bef9
 */

void FUN_0042be40(void)

{
  if ((DAT_004a9874 == 1) || (DAT_004dd2ec == 1)) {
    if (DAT_004dd30c == 0) {
      DAT_004dd30c = 1;
      if ((DAT_004dcf44 != 0) && (DAT_004dcfa4 != 0)) {
        FUN_004214a0(DAT_00494d84,1);
        FUN_004214a0(DAT_00494d88,1);
        return;
      }
      FUN_00431920(1);
    }
  }
  else if (DAT_004dd30c != 0) {
    DAT_004dd30c = 0;
    if ((DAT_004dcf44 != 0) && (DAT_004dcfa4 != 0)) {
      FUN_004214a0(DAT_00494d84,0);
      FUN_004214a0(DAT_00494d88,0);
      return;
    }
    FUN_00431920(0);
    return;
  }
  return;
}


