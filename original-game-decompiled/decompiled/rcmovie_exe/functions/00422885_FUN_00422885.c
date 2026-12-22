
/* ==== FUN_00422885 @ 00422885 ==== 
 * signature: DWORD __cdecl FUN_00422885(uint param_1, LONG param_2, DWORD param_3)
 * body: 00422885-0042291e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00422885(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < DAT_0043f8e0) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_00424245(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_0043e288 = 9;
        return 0xffffffff;
      }
      DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar2 == 0xffffffff) {
        uVar3 = GetLastError();
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 != 0) {
        FUN_00424058(uVar3);
        return 0xffffffff;
      }
      pbVar1 = (byte *)((&DAT_0043f7e0)[(int)param_1 >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      return DVar2;
    }
  }
  DAT_0043e28c = 0;
  _DAT_0043e288 = 9;
  return 0xffffffff;
}


