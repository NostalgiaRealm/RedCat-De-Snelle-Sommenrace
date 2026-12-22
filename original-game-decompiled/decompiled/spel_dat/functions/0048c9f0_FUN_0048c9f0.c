
/* ==== FUN_0048c9f0 @ 0048c9f0 ==== 
 * signature: undefined4 __stdcall FUN_0048c9f0(void)
 * body: 0048c9f0-0048ca66
 */

undefined4 FUN_0048c9f0(void)

{
  int iVar1;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    if (local_1c.message == 0x12) {
      if (DAT_00536348 == 0) {
        return 1;
      }
      (*DAT_00536334)();
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  } while( true );
}


