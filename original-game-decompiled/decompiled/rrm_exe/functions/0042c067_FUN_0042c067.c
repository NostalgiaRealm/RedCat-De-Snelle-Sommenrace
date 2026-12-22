
/* ==== FUN_0042c067 @ 0042c067 ==== 
 * signature: undefined4 __stdcall FUN_0042c067(void)
 * body: 0042c067-0042c0bc
 */

undefined4 FUN_0042c067(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  do {
    BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
    if (BVar1 == 0) {
      return 0;
    }
    if (local_20.message == 0x12) {
      if (DAT_0047c90c == 0) {
        return 1;
      }
      (*DAT_0047c8f8)();
    }
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  } while( true );
}


