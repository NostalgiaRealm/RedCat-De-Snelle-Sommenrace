
/* ==== FUN_004049e3 @ 004049e3 ==== 
 * signature: undefined4 __cdecl FUN_004049e3(uint param_1)
 * body: 004049e3-00404a39
 */

undefined4 __cdecl FUN_004049e3(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_00408c68;
  if ((param_1 < DAT_0040a180) &&
     ((*(byte *)((&DAT_0040a080)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_004049a6(param_1);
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
  DAT_00408c68 = DVar2;
  DAT_00408c64 = 9;
  return 0xffffffff;
}


