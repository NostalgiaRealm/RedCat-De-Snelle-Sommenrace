
/* ==== FUN_004991e8 @ 004991e8 ==== 
 * signature: undefined4 __cdecl FUN_004991e8(uint param_1)
 * body: 004991e8-0049923e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004991e8(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_00540b3c;
  if ((param_1 < DAT_00540f20) &&
     ((*(byte *)((&DAT_00540e20)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_004991ab(param_1);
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
  DAT_00540b3c = DVar2;
  _DAT_00540b38 = 9;
  return 0xffffffff;
}


