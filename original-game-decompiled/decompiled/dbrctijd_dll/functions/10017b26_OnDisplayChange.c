
/* ==== CWnd::OnDisplayChange @ 10017b26 ==== 
 * signature: long __thiscall OnDisplayChange(CWnd * this, uint param_1, long param_2)
 * body: 10017b26-10017b6e
 * note: Library Function - Single Match  protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    protected: long __thiscall CWnd::OnDisplayChange(unsigned int,long)
   
   Library: Visual Studio 2003 Release */

long __thiscall CWnd::OnDisplayChange(CWnd *this,uint param_1,long param_2)

{
  CWnd *pCVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  pCVar1 = (CWnd *)FUN_1000d4bf();
  if (pCVar1 == this) {
    FUN_10015b44(0x1002da48);
  }
  uVar2 = FUN_10015bb3((int)this);
  if ((uVar2 & 0x40000000) == 0) {
    iVar3 = FUN_100160b4();
    FUN_1001769c(*(HWND *)(this + 0x1c),*(UINT *)(iVar3 + 4),*(WPARAM *)(iVar3 + 8),
                 *(LPARAM *)(iVar3 + 0xc),1,1);
  }
  lVar4 = FUN_100160e9((int *)this);
  return lVar4;
}


