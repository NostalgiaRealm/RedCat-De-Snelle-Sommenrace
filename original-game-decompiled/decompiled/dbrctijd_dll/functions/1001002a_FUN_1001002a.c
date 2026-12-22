
/* ==== FUN_1001002a @ 1001002a ==== 
 * signature: undefined4 __cdecl FUN_1001002a(uint param_1)
 * body: 1001002a-10010080
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1001002a(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_1002f618;
  if ((param_1 < DAT_1002faa0) &&
     ((*(byte *)((&DAT_1002f9a0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_100133f8(param_1);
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
  DAT_1002f618 = DVar2;
  _DAT_1002f614 = 9;
  return 0xffffffff;
}


