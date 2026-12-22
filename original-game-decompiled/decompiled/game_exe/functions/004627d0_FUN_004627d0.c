
/* ==== FUN_004627d0 @ 004627d0 ==== 
 * signature: undefined4 __cdecl FUN_004627d0(int param_1, undefined4 param_2, undefined4 param_3, char * param_4)
 * body: 004627d0-00462cbf
 */

undefined4 __cdecl FUN_004627d0(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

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
  
  FUN_0046dac0(local_190,param_4,(undefined4 *)&stack0x00000014);
  if (param_1 == 0) {
    if (DAT_00505d04 == 0) {
      return 0x2711;
    }
    FUN_00461a10(DAT_00505ce4);
    iVar1 = (**(code **)(*DAT_00505ce4 + 0x44))(DAT_00505ce4,&local_1ac);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_00505d28 == 0) {
      SetBkColor(unaff_ESI,0xff0000);
      SetTextColor(unaff_ESI,0xffff);
      iVar1 = lstrlenA(aCStack_198);
      TextOutA(unaff_ESI,unaff_retaddr,0,aCStack_198,iVar1);
      piVar3 = DAT_00505ce4;
    }
    else {
      SelectObject(unaff_ESI,*(HGDIOBJ *)(DAT_0049a7f8 * 0x10 + 0x49a800));
      SetTextColor(unaff_ESI,*(COLORREF *)(DAT_0049a7f8 * 0x10 + 0x49a80c));
      SetBkColor(unaff_ESI,*(COLORREF *)(DAT_0049a7f8 * 0x10 + 0x49a808));
      SetBkMode(unaff_ESI,*(int *)(DAT_0049a7f8 * 0x10 + 0x49a804));
      ptVar5 = (LPSIZE)&stack0xfffffe50;
      iVar1 = lstrlenA(aCStack_198);
      GetTextExtentPoint32A(unaff_ESI,aCStack_198,iVar1,ptVar5);
      SetRect(&tStack_1a8,unaff_retaddr,0,unaff_EBX + unaff_retaddr,local_1ac);
      pIVar4 = (INT *)0x0;
      UVar2 = lstrlenA(aCStack_198);
      ExtTextOutA(unaff_ESI,unaff_retaddr,0,0,&tStack_1a8,aCStack_198,UVar2,pIVar4);
      piVar3 = DAT_00505ce4;
    }
  }
  else if (param_1 == 1) {
    if (DAT_00505d08 == 0) {
      return 0x2711;
    }
    FUN_00461a10(DAT_00505ce8);
    iVar1 = (**(code **)(*DAT_00505ce8 + 0x44))(DAT_00505ce8,&local_1ac);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_00505d28 == 0) {
      SetBkColor(unaff_ESI,0xff0000);
      SetTextColor(unaff_ESI,0xffff);
      iVar1 = lstrlenA(aCStack_198);
      TextOutA(unaff_ESI,unaff_retaddr,1,aCStack_198,iVar1);
      piVar3 = DAT_00505ce8;
    }
    else {
      SelectObject(unaff_ESI,*(HGDIOBJ *)(DAT_0049a7f8 * 0x10 + 0x49a800));
      SetTextColor(unaff_ESI,*(COLORREF *)(DAT_0049a7f8 * 0x10 + 0x49a80c));
      SetBkColor(unaff_ESI,*(COLORREF *)(DAT_0049a7f8 * 0x10 + 0x49a808));
      SetBkMode(unaff_ESI,*(int *)(DAT_0049a7f8 * 0x10 + 0x49a804));
      ptVar5 = (LPSIZE)&stack0xfffffe50;
      iVar1 = lstrlenA(aCStack_198);
      GetTextExtentPoint32A(unaff_ESI,aCStack_198,iVar1,ptVar5);
      SetRect(&tStack_1a8,unaff_retaddr,1,unaff_EBX + unaff_retaddr,local_1ac + 1);
      pIVar4 = (INT *)0x0;
      UVar2 = lstrlenA(aCStack_198);
      ExtTextOutA(unaff_ESI,unaff_retaddr,1,0,&tStack_1a8,aCStack_198,UVar2,pIVar4);
      piVar3 = DAT_00505ce8;
    }
  }
  else {
    if (param_1 != 2) {
      FUN_004611f0(s__s__d____unidentified_focus_erro_0049a920);
      return 0;
    }
    if (DAT_00505d0c == 0) {
      return 0x2711;
    }
    FUN_00461a10(DAT_00505ccc);
    iVar1 = (**(code **)(*DAT_00505ccc + 0x44))(DAT_00505ccc,&local_1ac);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_00505d28 == 0) {
      SetBkColor(unaff_ESI,0xff0000);
      SetTextColor(unaff_ESI,0xffff);
      iVar1 = lstrlenA(aCStack_198);
      TextOutA(unaff_ESI,unaff_retaddr,2,aCStack_198,iVar1);
      piVar3 = DAT_00505ccc;
    }
    else {
      SelectObject(unaff_ESI,*(HGDIOBJ *)(DAT_0049a7f8 * 0x10 + 0x49a800));
      SetTextColor(unaff_ESI,*(COLORREF *)(DAT_0049a7f8 * 0x10 + 0x49a80c));
      SetBkColor(unaff_ESI,*(COLORREF *)(DAT_0049a7f8 * 0x10 + 0x49a808));
      SetBkMode(unaff_ESI,*(int *)(DAT_0049a7f8 * 0x10 + 0x49a804));
      ptVar5 = (LPSIZE)&stack0xfffffe50;
      iVar1 = lstrlenA(aCStack_198);
      GetTextExtentPoint32A(unaff_ESI,aCStack_198,iVar1,ptVar5);
      SetRect(&tStack_1a8,unaff_retaddr,2,unaff_EBX + unaff_retaddr,local_1ac + 2);
      pIVar4 = (INT *)0x0;
      UVar2 = lstrlenA(aCStack_198);
      ExtTextOutA(unaff_ESI,unaff_retaddr,2,0,&tStack_1a8,aCStack_198,UVar2,pIVar4);
      piVar3 = DAT_00505ccc;
    }
  }
  (**(code **)(*piVar3 + 0x68))(piVar3,unaff_ESI);
  return 0;
}


