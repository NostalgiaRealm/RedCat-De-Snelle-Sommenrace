
/* ==== FUN_004310a1 @ 004310a1 ==== 
 * signature: undefined4 __stdcall FUN_004310a1(void)
 * body: 004310a1-004310af
 */

undefined4 FUN_004310a1(void)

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
    if (DAT_0050b2b4 == 0) {
      WaitMessage();
      bVar2 = true;
    }
  } while ((bVar1) || (DAT_0050b2b4 == 0));
  if (bVar2) {
    FUN_00461a10(DAT_00505ce4);
    FUN_00461a10(DAT_00505ce8);
    FUN_00461a10(DAT_00505ccc);
    FUN_0045289c();
    FUN_0045c464();
    if (DAT_004d4be0 == 4) {
      FUN_0043a1a0(0x4de5f8);
    }
  }
  return 0;
}


