
/* ==== FUN_00456340 @ 00456340 ==== 
 * signature: undefined * __stdcall FUN_00456340(void)
 * body: 00456340-00456372
 */

undefined * FUN_00456340(void)

{
  if ((DAT_00509240 & 1) == 0) {
    DAT_00509240 = DAT_00509240 | 1;
    FUN_00456330(&DAT_00509241);
    FUN_0048fc21(0x456380);
  }
  return &DAT_00509241;
}


