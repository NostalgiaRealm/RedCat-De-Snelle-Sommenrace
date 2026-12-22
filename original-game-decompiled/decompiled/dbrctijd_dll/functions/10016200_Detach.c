
/* ==== CWnd::Detach @ 10016200 ==== 
 * signature: HWND__ * __thiscall Detach(CWnd * this)
 * body: 10016200-1001622d
 * note: Library Function - Single Match  public: struct HWND__ * __thiscall CWnd::Detach(void)  Library: Visual Studio
 */

/* Library Function - Single Match
    public: struct HWND__ * __thiscall CWnd::Detach(void)
   
   Library: Visual Studio */

HWND__ * __thiscall CWnd::Detach(CWnd *this)

{
  HWND__ *pHVar1;
  int iVar2;
  
  pHVar1 = *(HWND__ **)(this + 0x1c);
  if (pHVar1 != (HWND__ *)0x0) {
    iVar2 = FUN_10016110();
    if (iVar2 != 0) {
      FUN_1001555b((void *)(iVar2 + 4),*(uint *)(this + 0x1c));
    }
    *(undefined4 *)(this + 0x1c) = 0;
  }
  *(undefined4 *)(this + 0x38) = 0;
  return pHVar1;
}


