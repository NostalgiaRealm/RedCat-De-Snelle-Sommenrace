
/* ==== FUN_0040a87d @ 0040a87d ==== 
 * signature: undefined4 __stdcall FUN_0040a87d(void)
 * body: 0040a87d-0040a8cc
 */

undefined4 FUN_0040a87d(void)

{
  tagMSG local_20;
  
  PeekMessageA(&local_20,(HWND)0x0,0,0,1);
  if (local_20.message == 0x12) {
    if (DAT_0043d504 == 0) {
      return 1;
    }
    (*DAT_0043d4f0)();
  }
  TranslateMessage(&local_20);
  DispatchMessageA(&local_20);
  return 0;
}


