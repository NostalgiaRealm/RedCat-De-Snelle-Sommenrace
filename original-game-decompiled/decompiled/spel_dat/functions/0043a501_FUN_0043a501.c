
/* ==== FUN_0043a501 @ 0043a501 ==== 
 * signature: undefined4 __stdcall FUN_0043a501(void)
 * body: 0043a501-0043a50f
 */

undefined4 FUN_0043a501(void)

{
  bool bVar1;
  bool bVar2;
  BOOL BVar3;
  tagMSG tStack_1c;
  
  bVar2 = false;
  do {
    bVar1 = false;
    BVar3 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,1);
    if (BVar3 != 0) {
      bVar1 = true;
      if (tStack_1c.message == 0x12) {
        return 1;
      }
      TranslateMessage(&tStack_1c);
      DispatchMessageA(&tStack_1c);
    }
    if (DAT_00536340 == 0) {
      WaitMessage();
      bVar2 = true;
    }
  } while ((bVar1) || (DAT_00536340 == 0));
  if (bVar2) {
    FUN_004840d0(DAT_00530d6c);
    FUN_004840d0(DAT_00530d70);
    FUN_004840d0(DAT_00530d50);
    FUN_00476d60();
    FUN_00480100();
  }
  return 0;
}


