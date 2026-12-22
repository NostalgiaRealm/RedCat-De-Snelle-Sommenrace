
/* ==== FUN_10016264 @ 10016264 ==== 
 * signature: undefined4 __stdcall FUN_10016264(void)
 * body: 10016264-10016386
 */

undefined4 FUN_10016264(void)

{
  HWND hWnd;
  ATOM nAtom;
  HANDLE pvVar1;
  int *piVar2;
  LRESULT LVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  int unaff_EBP;
  bool bVar7;
  
  FUN_1000e5ac();
  hWnd = *(HWND *)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb4;
  pvVar1 = GetPropA(hWnd,"AfxOldWndProc423");
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(HANDLE *)(unaff_EBP + -0x18) = pvVar1;
  iVar5 = *(int *)(unaff_EBP + 0xc);
  bVar7 = true;
  if (iVar5 == 6) {
    pvVar4 = FUN_10016182();
    pvVar6 = FUN_10016182();
    FUN_10015eea((int)pvVar6,*(WPARAM *)(unaff_EBP + 0x10),(int)pvVar4);
LAB_10016368:
    if (!bVar7) goto LAB_100162f5;
  }
  else {
    if (iVar5 == 0x20) {
      pvVar4 = FUN_10016182();
      iVar5 = FUN_10015f4b((int)pvVar4,(int)*(short *)(unaff_EBP + 0x14),
                           *(uint *)(unaff_EBP + 0x14) >> 0x10);
      bVar7 = iVar5 == 0;
      goto LAB_10016368;
    }
    if (iVar5 == 0x82) {
      SetWindowLongA(hWnd,-4,*(LONG *)(unaff_EBP + -0x18));
      RemovePropA(hWnd,"AfxOldWndProc423");
      nAtom = GlobalFindAtomA("AfxOldWndProc423");
      GlobalDeleteAtom(nAtom);
    }
    else if (iVar5 == 0x110) {
      piVar2 = FUN_10016182();
      FUN_10015e4e((int)piVar2,(LPRECT)(unaff_EBP + -0x30),(undefined4 *)(unaff_EBP + -0x1c));
      LVar3 = CallWindowProcA(*(WNDPROC *)(unaff_EBP + -0x18),hWnd,0x110,
                              *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
      *(LRESULT *)(unaff_EBP + -0x14) = LVar3;
      FUN_10015e71(piVar2,(int *)(unaff_EBP + -0x30),*(uint *)(unaff_EBP + -0x1c));
      goto LAB_100162f5;
    }
  }
  LVar3 = CallWindowProcA(*(WNDPROC *)(unaff_EBP + -0x18),hWnd,*(UINT *)(unaff_EBP + 0xc),
                          *(WPARAM *)(unaff_EBP + 0x10),*(LPARAM *)(unaff_EBP + 0x14));
  *(LRESULT *)(unaff_EBP + -0x14) = LVar3;
LAB_100162f5:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}


