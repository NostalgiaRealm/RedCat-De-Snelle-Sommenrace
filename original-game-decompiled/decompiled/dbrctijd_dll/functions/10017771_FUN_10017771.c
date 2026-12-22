
/* ==== FUN_10017771 @ 10017771 ==== 
 * signature: undefined4 __stdcall FUN_10017771(void)
 * body: 10017771-10017814
 */

undefined4 FUN_10017771(void)

{
  HWND hWnd;
  int iVar1;
  void *this;
  HWND pHVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  FUN_1000e5ac();
  iVar1 = FUN_10016110();
  if (iVar1 != 0) {
    hWnd = *(HWND *)(unaff_EBP + 8);
    this = (void *)FUN_100154d8((void *)(iVar1 + 4),(uint)hWnd);
    if (this != (void *)0x0) {
      uVar3 = FUN_10017744(this,*(undefined4 *)(unaff_EBP + 0xc));
      goto LAB_10017805;
    }
    pHVar2 = GetParent(hWnd);
    iVar1 = FUN_100154d8((void *)(iVar1 + 4),(uint)pHVar2);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x34) != 0)) {
      iVar1 = FUN_100154d8((void *)(*(int *)(iVar1 + 0x34) + 0x20),(uint)hWnd);
      if (iVar1 != 0) {
        FUN_10015e22((void *)(unaff_EBP + -0x48),hWnd);
        *(undefined4 *)(unaff_EBP + -4) = 0;
        *(int *)(unaff_EBP + -0x10) = iVar1;
        uVar3 = FUN_10017744((void *)(unaff_EBP + -0x48),*(undefined4 *)(unaff_EBP + 0xc));
        *(undefined4 *)(unaff_EBP + -0x2c) = 0;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        CWnd::~CWnd((CWnd *)(unaff_EBP + -0x48));
        goto LAB_10017805;
      }
    }
  }
  uVar3 = 0;
LAB_10017805:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}


