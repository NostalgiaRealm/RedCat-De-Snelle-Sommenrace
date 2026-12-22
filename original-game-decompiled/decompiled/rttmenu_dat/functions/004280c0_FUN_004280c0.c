
/* ==== FUN_004280c0 @ 004280c0 ==== 
 * signature: undefined4 __stdcall FUN_004280c0(void)
 * body: 004280c0-00428136
 */

undefined4 FUN_004280c0(void)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    if (local_1c.message == 0x12) {
      if (DAT_0047357c == 0) {
        return 1;
      }
      (*DAT_00473568)();
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  } while( true );
}


