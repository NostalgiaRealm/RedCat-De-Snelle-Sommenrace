
/* ==== FUN_0046a2d0 @ 0046a2d0 ==== 
 * signature: undefined4 __stdcall FUN_0046a2d0(void)
 * body: 0046a2d0-0046a321
 */

undefined4 FUN_0046a2d0(void)

{
  BOOL BVar1;
  tagMSG local_1c;
  
  BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  if (BVar1 != 0) {
    if (local_1c.message == 0x12) {
      FUN_0046e540(0);
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    return 0;
  }
  FUN_00469790();
  return 0;
}


