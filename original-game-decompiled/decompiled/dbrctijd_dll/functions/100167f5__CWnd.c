
/* ==== CWnd::~CWnd @ 100167f5 ==== 
 * signature: void __thiscall ~CWnd(CWnd * this)
 * body: 100167f5-10016870
 * note: Library Function - Single Match  public: virtual __thiscall CWnd::~CWnd(void)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    public: virtual __thiscall CWnd::~CWnd(void)
   
   Library: Visual Studio 2003 Release */

void __thiscall CWnd::~CWnd(CWnd *this)

{
  int iVar1;
  CWnd *extraout_ECX;
  int unaff_EBP;
  
  FUN_1000e5ac();
  *(CWnd **)(unaff_EBP + -0x10) = extraout_ECX;
  *(undefined ***)extraout_ECX = &PTR_FUN_1001cee8;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((((*(int *)(extraout_ECX + 0x1c) != 0) && (extraout_ECX != (CWnd *)&DAT_1002f530)) &&
      (extraout_ECX != (CWnd *)&DAT_1002f4f0)) &&
     ((extraout_ECX != (CWnd *)&DAT_1002f4b0 && (extraout_ECX != (CWnd *)&DAT_1002f470)))) {
    FUN_100169b2(extraout_ECX);
  }
  if (*(int **)(extraout_ECX + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(extraout_ECX + 0x34) + 4))(1);
  }
  iVar1 = *(int *)(extraout_ECX + 0x38);
  if ((iVar1 != 0) && (*(CWnd **)(iVar1 + 0x24) == extraout_ECX)) {
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100183bd();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


