
/* ==== FUN_0040db86 @ 0040db86 ==== 
 * signature: undefined FUN_0040db86(void)
 * body: 0040db86-0040db87
 */

undefined4 FUN_0040db86(undefined4 param_1)

{
  if (DAT_00411628 != (HWND)0x0) {
    DestroyWindow(DAT_00411628);
    param_1 = 0;
    DAT_00411628 = (HWND)0x0;
  }
  return param_1;
}


