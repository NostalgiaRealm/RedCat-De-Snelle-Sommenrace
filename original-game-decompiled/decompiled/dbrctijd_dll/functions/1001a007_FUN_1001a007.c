
/* ==== FUN_1001a007 @ 1001a007 ==== 
 * signature: undefined __stdcall FUN_1001a007(void)
 * body: 1001a007-1001a021
 */

void FUN_1001a007(void)

{
  if ((DAT_1002dc40 & 1) == 0) {
    DAT_1002dc40 = DAT_1002dc40 | 1;
    FUN_1000d4fb(0x1002f448);
    return;
  }
  return;
}


