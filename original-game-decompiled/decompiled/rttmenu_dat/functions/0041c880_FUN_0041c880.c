
/* ==== FUN_0041c880 @ 0041c880 ==== 
 * signature: bool __stdcall FUN_0041c880(void)
 * body: 0041c880-0041c8be
 */

bool FUN_0041c880(void)

{
  tagMSG local_20;
  
  PeekMessageA(&local_20,(HWND)0x0,0,0,1);
  if (local_20.message != 0x12) {
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  }
  return local_20.message == 0x12;
}


