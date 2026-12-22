
/* ==== FUN_0040a923 @ 0040a923 ==== 
 * signature: undefined4 __stdcall FUN_0040a923(void)
 * body: 0040a923-0040a96f
 */

undefined4 FUN_0040a923(void)

{
  BOOL BVar1;
  tagMSG local_20;
  
  BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,1);
  if (BVar1 == 0) {
    FUN_00405564();
  }
  else {
    if (local_20.message == 0x12) {
      FUN_0041f618(0);
    }
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  }
  return 0;
}


