
/* ==== FUN_0047c1e0 @ 0047c1e0 ==== 
 * signature: undefined4 __cdecl FUN_0047c1e0(uint param_1)
 * body: 0047c1e0-0047c23a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0047c1e0(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_0051d5ac;
  if ((param_1 < DAT_0051ec20) &&
     ((*(byte *)((&DAT_0051eb20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_0047c190(param_1);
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
  DAT_0051d5ac = DVar2;
  _DAT_0051d5a8 = 9;
  return 0xffffffff;
}


