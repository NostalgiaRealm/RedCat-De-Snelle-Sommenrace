
/* ==== FUN_004203a4 @ 004203a4 ==== 
 * signature: undefined4 __cdecl FUN_004203a4(uint param_1)
 * body: 004203a4-00420456
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004203a4(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0043f8e0 <= param_1) {
    DAT_0043e28c = 0;
    _DAT_0043e288 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0043e288 = 9;
    DAT_0043e28c = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00424245(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00424245(2);
      iVar2 = FUN_00424245(1);
      if (iVar2 == iVar1) goto LAB_0042041d;
    }
    hObject = (HANDLE)FUN_00424245(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0042041f;
    }
  }
LAB_0042041d:
  DVar4 = 0;
LAB_0042041f:
  FUN_004241cb(param_1);
  *(undefined1 *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00424058(DVar4);
  return 0xffffffff;
}


