
/* ==== FUN_1000ff4c @ 1000ff4c ==== 
 * signature: undefined4 __cdecl FUN_1000ff4c(uint param_1)
 * body: 1000ff4c-1000fffe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1000ff4c(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_1002faa0 <= param_1) {
    DAT_1002f618 = 0;
    _DAT_1002f614 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_1002f9a0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_1002f614 = 9;
    DAT_1002f618 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_100133f8(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_100133f8(2);
      iVar2 = FUN_100133f8(1);
      if (iVar2 == iVar1) goto LAB_1000ffc5;
    }
    hObject = (HANDLE)FUN_100133f8(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_1000ffc7;
    }
  }
LAB_1000ffc5:
  DVar4 = 0;
LAB_1000ffc7:
  FUN_1001337e(param_1);
  *(undefined1 *)((&DAT_1002f9a0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_1001320b(DVar4);
  return 0xffffffff;
}


