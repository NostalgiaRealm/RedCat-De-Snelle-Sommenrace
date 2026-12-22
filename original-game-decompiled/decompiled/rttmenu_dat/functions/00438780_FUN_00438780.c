
/* ==== FUN_00438780 @ 00438780 ==== 
 * signature: undefined __stdcall FUN_00438780(void)
 * body: 00438780-0043879d
 */

void FUN_00438780(void)

{
  UnhookWindowsHookEx(DAT_004832ec);
  DAT_004832ec = (HHOOK)0x0;
  DAT_004832f4 = 0;
  DAT_004832f0 = 0;
  return;
}


