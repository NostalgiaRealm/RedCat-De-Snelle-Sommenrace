
/* ==== FUN_00431a81 @ 00431a81 ==== 
 * signature: undefined4 __stdcall FUN_00431a81(void)
 * body: 00431a81-00431a8f
 */

undefined4 FUN_00431a81(void)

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
    if (DAT_00512c2c == 0) {
      WaitMessage();
      bVar2 = true;
    }
  } while ((bVar1) || (DAT_00512c2c == 0));
  if (bVar2) {
    FUN_004663a0(DAT_0050d65c);
    FUN_004663a0(DAT_0050d660);
    FUN_004663a0(DAT_0050d644);
    FUN_0045714d();
    FUN_00460de4();
    if (DAT_004dc318 == 4) {
      FUN_0043dd40(0x4e5f60);
    }
  }
  return 0;
}


