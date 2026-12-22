
/* ==== FUN_00484f70 @ 00484f70 ==== 
 * signature: undefined4 __cdecl FUN_00484f70(int param_1, undefined4 param_2, undefined4 param_3, byte * param_4)
 * body: 00484f70-0048545f
 */

undefined4 __cdecl FUN_00484f70(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  UINT UVar2;
  int *piVar3;
  int unaff_EBX;
  HDC unaff_ESI;
  int unaff_retaddr;
  INT *pIVar4;
  LPSIZE ptVar5;
  int local_1ac;
  tagRECT tStack_1a8;
  CHAR aCStack_198 [8];
  undefined1 local_190 [400];
  
  FUN_00490880(local_190,param_4,(undefined4 *)&stack0x00000014);
  if (param_1 == 0) {
    if (DAT_00530d90 == 0) {
      return 0x2711;
    }
    FUN_004840d0(DAT_00530d6c);
    iVar1 = (**(code **)(*DAT_00530d6c + 0x44))(DAT_00530d6c,&local_1ac);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_00530db4 == 0) {
      SetBkColor(unaff_ESI,0xff0000);
      SetTextColor(unaff_ESI,0xffff);
      iVar1 = lstrlenA(aCStack_198);
      TextOutA(unaff_ESI,unaff_retaddr,0,aCStack_198,iVar1);
      piVar3 = DAT_00530d6c;
    }
    else {
      SelectObject(unaff_ESI,*(HGDIOBJ *)(DAT_004c5c58 * 0x10 + 0x4c5c60));
      SetTextColor(unaff_ESI,*(COLORREF *)(DAT_004c5c58 * 0x10 + 0x4c5c6c));
      SetBkColor(unaff_ESI,*(COLORREF *)(DAT_004c5c58 * 0x10 + 0x4c5c68));
      SetBkMode(unaff_ESI,*(int *)(DAT_004c5c58 * 0x10 + 0x4c5c64));
      ptVar5 = (LPSIZE)&stack0xfffffe50;
      iVar1 = lstrlenA(aCStack_198);
      GetTextExtentPoint32A(unaff_ESI,aCStack_198,iVar1,ptVar5);
      SetRect(&tStack_1a8,unaff_retaddr,0,unaff_EBX + unaff_retaddr,local_1ac);
      pIVar4 = (INT *)0x0;
      UVar2 = lstrlenA(aCStack_198);
      ExtTextOutA(unaff_ESI,unaff_retaddr,0,0,&tStack_1a8,aCStack_198,UVar2,pIVar4);
      piVar3 = DAT_00530d6c;
    }
  }
  else if (param_1 == 1) {
    if (DAT_00530d94 == 0) {
      return 0x2711;
    }
    FUN_004840d0(DAT_00530d70);
    iVar1 = (**(code **)(*DAT_00530d70 + 0x44))(DAT_00530d70,&local_1ac);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_00530db4 == 0) {
      SetBkColor(unaff_ESI,0xff0000);
      SetTextColor(unaff_ESI,0xffff);
      iVar1 = lstrlenA(aCStack_198);
      TextOutA(unaff_ESI,unaff_retaddr,1,aCStack_198,iVar1);
      piVar3 = DAT_00530d70;
    }
    else {
      SelectObject(unaff_ESI,*(HGDIOBJ *)(DAT_004c5c58 * 0x10 + 0x4c5c60));
      SetTextColor(unaff_ESI,*(COLORREF *)(DAT_004c5c58 * 0x10 + 0x4c5c6c));
      SetBkColor(unaff_ESI,*(COLORREF *)(DAT_004c5c58 * 0x10 + 0x4c5c68));
      SetBkMode(unaff_ESI,*(int *)(DAT_004c5c58 * 0x10 + 0x4c5c64));
      ptVar5 = (LPSIZE)&stack0xfffffe50;
      iVar1 = lstrlenA(aCStack_198);
      GetTextExtentPoint32A(unaff_ESI,aCStack_198,iVar1,ptVar5);
      SetRect(&tStack_1a8,unaff_retaddr,1,unaff_EBX + unaff_retaddr,local_1ac + 1);
      pIVar4 = (INT *)0x0;
      UVar2 = lstrlenA(aCStack_198);
      ExtTextOutA(unaff_ESI,unaff_retaddr,1,0,&tStack_1a8,aCStack_198,UVar2,pIVar4);
      piVar3 = DAT_00530d70;
    }
  }
  else {
    if (param_1 != 2) {
      FUN_00483730((byte *)s__s__d____unidentified_focus_erro_004c5d80);
      return 0;
    }
    if (DAT_00530d98 == 0) {
      return 0x2711;
    }
    FUN_004840d0(DAT_00530d50);
    iVar1 = (**(code **)(*DAT_00530d50 + 0x44))(DAT_00530d50,&local_1ac);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_00530db4 == 0) {
      SetBkColor(unaff_ESI,0xff0000);
      SetTextColor(unaff_ESI,0xffff);
      iVar1 = lstrlenA(aCStack_198);
      TextOutA(unaff_ESI,unaff_retaddr,2,aCStack_198,iVar1);
      piVar3 = DAT_00530d50;
    }
    else {
      SelectObject(unaff_ESI,*(HGDIOBJ *)(DAT_004c5c58 * 0x10 + 0x4c5c60));
      SetTextColor(unaff_ESI,*(COLORREF *)(DAT_004c5c58 * 0x10 + 0x4c5c6c));
      SetBkColor(unaff_ESI,*(COLORREF *)(DAT_004c5c58 * 0x10 + 0x4c5c68));
      SetBkMode(unaff_ESI,*(int *)(DAT_004c5c58 * 0x10 + 0x4c5c64));
      ptVar5 = (LPSIZE)&stack0xfffffe50;
      iVar1 = lstrlenA(aCStack_198);
      GetTextExtentPoint32A(unaff_ESI,aCStack_198,iVar1,ptVar5);
      SetRect(&tStack_1a8,unaff_retaddr,2,unaff_EBX + unaff_retaddr,local_1ac + 2);
      pIVar4 = (INT *)0x0;
      UVar2 = lstrlenA(aCStack_198);
      ExtTextOutA(unaff_ESI,unaff_retaddr,2,0,&tStack_1a8,aCStack_198,UVar2,pIVar4);
      piVar3 = DAT_00530d50;
    }
  }
  (**(code **)(*piVar3 + 0x68))(piVar3,unaff_ESI);
  return 0;
}


