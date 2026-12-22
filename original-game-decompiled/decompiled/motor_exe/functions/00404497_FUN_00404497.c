
/* ==== FUN_00404497 @ 00404497 ==== 
 * signature: undefined4 __cdecl FUN_00404497(uint param_1)
 * body: 00404497-004044ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00404497(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = _DAT_00407e80;
  if ((param_1 < DAT_004093a0) &&
     ((*(byte *)((&DAT_004092a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_0040445a(param_1);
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
  _DAT_00407e80 = DVar2;
  DAT_00407e7c = 9;
  return 0xffffffff;
}


