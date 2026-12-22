
/* ==== FUN_0042ee70 @ 0042ee70 ==== 
 * signature: undefined4 __cdecl FUN_0042ee70(int param_1, undefined4 param_2, undefined4 param_3, byte * param_4)
 * body: 0042ee70-0042f35f
 */

undefined4 __cdecl FUN_0042ee70(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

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
  
  FUN_0044114f(local_190,param_4,(undefined4 *)&stack0x00000014);
  if (param_1 == 0) {
    if (DAT_004734d0 == 0) {
      return 0x2711;
    }
    FUN_004245b0(DAT_004734ac);
    iVar1 = (**(code **)(*DAT_004734ac + 0x44))(DAT_004734ac,&local_1ac);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_00482f2c == 0) {
      SetBkColor(unaff_ESI,0xff0000);
      SetTextColor(unaff_ESI,0xffff);
      iVar1 = lstrlenA(aCStack_198);
      TextOutA(unaff_ESI,unaff_retaddr,0,aCStack_198,iVar1);
      piVar3 = DAT_004734ac;
    }
    else {
      SelectObject(unaff_ESI,*(HGDIOBJ *)(&DAT_00467808 + DAT_00467800 * 0x10));
      SetTextColor(unaff_ESI,*(COLORREF *)(&DAT_00467814 + DAT_00467800 * 0x10));
      SetBkColor(unaff_ESI,*(COLORREF *)(&DAT_00467810 + DAT_00467800 * 0x10));
      SetBkMode(unaff_ESI,*(int *)(&DAT_0046780c + DAT_00467800 * 0x10));
      ptVar5 = (LPSIZE)&stack0xfffffe50;
      iVar1 = lstrlenA(aCStack_198);
      GetTextExtentPoint32A(unaff_ESI,aCStack_198,iVar1,ptVar5);
      SetRect(&tStack_1a8,unaff_retaddr,0,unaff_EBX + unaff_retaddr,local_1ac);
      pIVar4 = (INT *)0x0;
      UVar2 = lstrlenA(aCStack_198);
      ExtTextOutA(unaff_ESI,unaff_retaddr,0,0,&tStack_1a8,aCStack_198,UVar2,pIVar4);
      piVar3 = DAT_004734ac;
    }
  }
  else if (param_1 == 1) {
    if (DAT_004734d4 == 0) {
      return 0x2711;
    }
    FUN_004245b0(DAT_004734b0);
    iVar1 = (**(code **)(*DAT_004734b0 + 0x44))(DAT_004734b0,&local_1ac);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_00482f2c == 0) {
      SetBkColor(unaff_ESI,0xff0000);
      SetTextColor(unaff_ESI,0xffff);
      iVar1 = lstrlenA(aCStack_198);
      TextOutA(unaff_ESI,unaff_retaddr,1,aCStack_198,iVar1);
      piVar3 = DAT_004734b0;
    }
    else {
      SelectObject(unaff_ESI,*(HGDIOBJ *)(&DAT_00467808 + DAT_00467800 * 0x10));
      SetTextColor(unaff_ESI,*(COLORREF *)(&DAT_00467814 + DAT_00467800 * 0x10));
      SetBkColor(unaff_ESI,*(COLORREF *)(&DAT_00467810 + DAT_00467800 * 0x10));
      SetBkMode(unaff_ESI,*(int *)(&DAT_0046780c + DAT_00467800 * 0x10));
      ptVar5 = (LPSIZE)&stack0xfffffe50;
      iVar1 = lstrlenA(aCStack_198);
      GetTextExtentPoint32A(unaff_ESI,aCStack_198,iVar1,ptVar5);
      SetRect(&tStack_1a8,unaff_retaddr,1,unaff_EBX + unaff_retaddr,local_1ac + 1);
      pIVar4 = (INT *)0x0;
      UVar2 = lstrlenA(aCStack_198);
      ExtTextOutA(unaff_ESI,unaff_retaddr,1,0,&tStack_1a8,aCStack_198,UVar2,pIVar4);
      piVar3 = DAT_004734b0;
    }
  }
  else {
    if (param_1 != 2) {
      FUN_00423d00((byte *)s__s__d____unidentified_focus_erro_00467928);
      return 0;
    }
    if (DAT_004734d8 == 0) {
      return 0x2711;
    }
    FUN_004245b0(DAT_00473490);
    iVar1 = (**(code **)(*DAT_00473490 + 0x44))(DAT_00473490,&local_1ac);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_00482f2c == 0) {
      SetBkColor(unaff_ESI,0xff0000);
      SetTextColor(unaff_ESI,0xffff);
      iVar1 = lstrlenA(aCStack_198);
      TextOutA(unaff_ESI,unaff_retaddr,2,aCStack_198,iVar1);
      piVar3 = DAT_00473490;
    }
    else {
      SelectObject(unaff_ESI,*(HGDIOBJ *)(&DAT_00467808 + DAT_00467800 * 0x10));
      SetTextColor(unaff_ESI,*(COLORREF *)(&DAT_00467814 + DAT_00467800 * 0x10));
      SetBkColor(unaff_ESI,*(COLORREF *)(&DAT_00467810 + DAT_00467800 * 0x10));
      SetBkMode(unaff_ESI,*(int *)(&DAT_0046780c + DAT_00467800 * 0x10));
      ptVar5 = (LPSIZE)&stack0xfffffe50;
      iVar1 = lstrlenA(aCStack_198);
      GetTextExtentPoint32A(unaff_ESI,aCStack_198,iVar1,ptVar5);
      SetRect(&tStack_1a8,unaff_retaddr,2,unaff_EBX + unaff_retaddr,local_1ac + 2);
      pIVar4 = (INT *)0x0;
      UVar2 = lstrlenA(aCStack_198);
      ExtTextOutA(unaff_ESI,unaff_retaddr,2,0,&tStack_1a8,aCStack_198,UVar2,pIVar4);
      piVar3 = DAT_00473490;
    }
  }
  (**(code **)(*piVar3 + 0x68))(piVar3,unaff_ESI);
  return 0;
}


