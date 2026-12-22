
/* ==== FUN_00449d40 @ 00449d40 ==== 
 * signature: undefined __stdcall FUN_00449d40(void)
 * body: 00449d40-00449d5d
 */

void FUN_00449d40(void)

{
  UnhookWindowsHookEx(DAT_0047d6a4);
  DAT_0047d6a4 = (HHOOK)0x0;
  DAT_0047d6ac = 0;
  DAT_0047d6a8 = 0;
  return;
}


