
/* ==== OnDevModeChange @ 10017a77 ==== 
 * signature: undefined __thiscall OnDevModeChange(void * this, LPSTR param_1)
 * body: 10017a77-10017ac1
 * note: Library Function - Multiple Matches With Same Base Name  protected: void __thiscall CWnd::OnDevModeChange(char *)  protected: void __thiscall CWnd::OnDevModeChange(wchar_t *)  Library: Visual Studio 2003 Release
 */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall CWnd::OnDevModeChange(char *)
    protected: void __thiscall CWnd::OnDevModeChange(wchar_t *)
   
   Library: Visual Studio 2003 Release */

void __thiscall OnDevModeChange(void *this,LPSTR param_1)

{
  void *this_00;
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_10019ba4();
  this_00 = *(void **)(iVar1 + 4);
  if ((this_00 != (void *)0x0) && (*(void **)((int)this_00 + 0x1c) == this)) {
    FUN_1001881e(this_00,param_1);
  }
  uVar2 = FUN_10015bb3((int)this);
  if ((uVar2 & 0x40000000) == 0) {
    iVar1 = FUN_100160b4();
    FUN_1001769c(*(HWND *)((int)this + 0x1c),*(UINT *)(iVar1 + 4),*(WPARAM *)(iVar1 + 8),
                 *(LPARAM *)(iVar1 + 0xc),1,1);
  }
  return;
}


