
/* ==== FUN_00404570 @ 00404570 ==== 
 * signature: undefined4 __cdecl FUN_00404570(uint param_1)
 * body: 00404570-004045ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404570(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = _DAT_00408a54;
  if ((param_1 < DAT_00409e40) &&
     ((*(byte *)((&DAT_00409d40)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00404210(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  _DAT_00408a54 = DVar2;
  _DAT_00408a50 = 9;
  return 0xffffffff;
}


