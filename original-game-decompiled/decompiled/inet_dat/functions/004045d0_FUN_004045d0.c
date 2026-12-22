
/* ==== FUN_004045d0 @ 004045d0 ==== 
 * signature: undefined4 __cdecl FUN_004045d0(uint param_1)
 * body: 004045d0-004046a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004045d0(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_00409e40 <= param_1) {
    _DAT_00408a50 = 9;
    _DAT_00408a54 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00408a50 = 9;
    _DAT_00408a54 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00404210(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00404210(2);
      iVar2 = FUN_00404210(1);
      if (iVar2 == iVar1) goto LAB_00404657;
    }
    hObject = (HANDLE)FUN_00404210(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00404659;
    }
  }
LAB_00404657:
  DVar4 = 0;
LAB_00404659:
  FUN_00404170(param_1);
  *(undefined1 *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00404100(DVar4);
  return 0xffffffff;
}


