
/* ==== FUN_0042c0bd @ 0042c0bd ==== 
 * signature: undefined4 __stdcall FUN_0042c0bd(void)
 * body: 0042c0bd-0042c10c
 */

undefined4 FUN_0042c0bd(void)

{
  tagMSG local_20;
  
  PeekMessageA(&local_20,(HWND)0x0,0,0,1);
  if (local_20.message == 0x12) {
    if (DAT_0047c90c == 0) {
      return 1;
    }
    (*DAT_0047c8f8)();
  }
  TranslateMessage(&local_20);
  DispatchMessageA(&local_20);
  return 0;
}


