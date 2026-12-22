
/* ==== FUN_0046a240 @ 0046a240 ==== 
 * signature: undefined4 __stdcall FUN_0046a240(void)
 * body: 0046a240-0046a2c5
 */

undefined4 FUN_0046a240(void)

{
  BOOL BVar1;
  tagMSG local_1c;
  
  BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  if (BVar1 == 0) {
    return 0;
  }
  do {
    if (local_1c.message == 0x12) {
      if (DAT_0050b2bc == 0) {
        return 1;
      }
      (*DAT_0050b2a8)();
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  } while (BVar1 != 0);
  return 0;
}


