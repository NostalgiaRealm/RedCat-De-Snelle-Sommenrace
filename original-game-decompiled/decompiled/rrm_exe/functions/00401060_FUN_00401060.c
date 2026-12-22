
/* ==== FUN_00401060 @ 00401060 ==== 
 * signature: undefined __stdcall FUN_00401060(void)
 * body: 00401060-00401076
 */

void FUN_00401060(void)

{
  DAT_0047606c = SetWindowsHookExA(2,FUN_00401000,(HINSTANCE)0x0,0);
  return;
}


