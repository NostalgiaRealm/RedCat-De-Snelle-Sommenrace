
/* ==== FUN_00494445 @ 00494445 ==== 
 * signature: undefined4 __cdecl FUN_00494445(uint param_1)
 * body: 00494445-004944f7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00494445(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_00540f20 <= param_1) {
    DAT_00540b3c = 0;
    _DAT_00540b38 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00540e20)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00540b38 = 9;
    DAT_00540b3c = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_004991ab(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_004991ab(2);
      iVar2 = FUN_004991ab(1);
      if (iVar2 == iVar1) goto LAB_004944be;
    }
    hObject = (HANDLE)FUN_004991ab(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_004944c0;
    }
  }
LAB_004944be:
  DVar4 = 0;
LAB_004944c0:
  FUN_00499131(param_1);
  *(undefined1 *)((&DAT_00540e20)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00496b5b(DVar4);
  return 0xffffffff;
}


