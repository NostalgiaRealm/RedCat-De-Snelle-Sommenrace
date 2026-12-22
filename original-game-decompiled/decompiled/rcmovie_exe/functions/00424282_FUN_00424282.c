
/* ==== FUN_00424282 @ 00424282 ==== 
 * signature: undefined4 __cdecl FUN_00424282(uint param_1)
 * body: 00424282-004242d8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00424282(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_0043e28c;
  if ((param_1 < DAT_0043f8e0) &&
     ((*(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00424245(param_1);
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
  DAT_0043e28c = DVar2;
  _DAT_0043e288 = 9;
  return 0xffffffff;
}


