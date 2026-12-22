
/* ==== FUN_00428140 @ 00428140 ==== 
 * signature: undefined4 __stdcall FUN_00428140(void)
 * body: 00428140-0042818e
 */

undefined4 FUN_00428140(void)

{
  BOOL BVar1;
  tagMSG local_1c;
  
  BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  if (BVar1 != 0) {
    if (local_1c.message == 0x12) {
      FUN_0044046a(0);
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    return 0;
  }
  FUN_00426b60();
  return 0;
}


