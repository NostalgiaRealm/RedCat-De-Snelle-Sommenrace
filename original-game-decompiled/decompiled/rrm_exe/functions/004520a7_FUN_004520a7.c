
/* ==== FUN_004520a7 @ 004520a7 ==== 
 * signature: undefined4 __cdecl FUN_004520a7(uint param_1)
 * body: 004520a7-00452159
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004520a7(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0047db00 <= param_1) {
    DAT_0047d6ec = 0;
    _DAT_0047d6e8 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0047da00)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0047d6e8 = 9;
    DAT_0047d6ec = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00454323(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00454323(2);
      iVar2 = FUN_00454323(1);
      if (iVar2 == iVar1) goto LAB_00452120;
    }
    hObject = (HANDLE)FUN_00454323(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00452122;
    }
  }
LAB_00452120:
  DVar4 = 0;
LAB_00452122:
  FUN_004542a9(param_1);
  *(undefined1 *)((&DAT_0047da00)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00452040(DVar4);
  return 0xffffffff;
}


