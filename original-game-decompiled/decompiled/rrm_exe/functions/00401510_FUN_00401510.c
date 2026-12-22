
/* ==== FUN_00401510 @ 00401510 ==== 
 * signature: undefined4 __stdcall FUN_00401510(void)
 * body: 00401510-00401551
 */

undefined4 FUN_00401510(void)

{
  tagMSG local_1c;
  
  PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  if (local_1c.message == 0x12) {
    return 1;
  }
  TranslateMessage(&local_1c);
  DispatchMessageA(&local_1c);
  return 0;
}


