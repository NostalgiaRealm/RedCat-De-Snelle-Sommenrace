
/* ==== FUN_0042c163 @ 0042c163 ==== 
 * signature: undefined4 __stdcall FUN_0042c163(void)
 * body: 0042c163-0042c1af
 */

undefined4 FUN_0042c163(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
  if (BVar1 == 0) {
    FUN_0042b524();
  }
  else {
    if (local_20.message == 0x12) {
      FUN_0044ea56(0);
    }
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  }
  return 0;
}


