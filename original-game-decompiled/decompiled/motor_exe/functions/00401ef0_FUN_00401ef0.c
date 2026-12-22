
/* ==== FUN_00401ef0 @ 00401ef0 ==== 
 * signature: undefined4 __cdecl FUN_00401ef0(uint param_1)
 * body: 00401ef0-00401fa2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00401ef0(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_004093a0 <= param_1) {
    _DAT_00407e80 = 0;
    DAT_00407e7c = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_004092a0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    DAT_00407e7c = 9;
    _DAT_00407e80 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0040445a(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0040445a(2);
      iVar2 = FUN_0040445a(1);
      if (iVar2 == iVar1) goto LAB_00401f69;
    }
    hObject = (HANDLE)FUN_0040445a(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00401f6b;
    }
  }
LAB_00401f69:
  DVar4 = 0;
LAB_00401f6b:
  FUN_004043e0(param_1);
  *(undefined1 *)((&DAT_004092a0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00402917(DVar4);
  return 0xffffffff;
}


