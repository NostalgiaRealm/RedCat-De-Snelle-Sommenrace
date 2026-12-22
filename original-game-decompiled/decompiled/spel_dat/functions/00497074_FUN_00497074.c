
/* ==== FUN_00497074 @ 00497074 ==== 
 * signature: DWORD __cdecl FUN_00497074(uint param_1, LONG param_2, DWORD param_3)
 * body: 00497074-0049710d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_00497074(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < DAT_00540f20) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_00540e20)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_004991ab(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_00540b38 = 9;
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
        FUN_00496b5b(uVar3);
        return 0xffffffff;
      }
      pbVar1 = (byte *)((&DAT_00540e20)[(int)param_1 >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      return DVar2;
    }
  }
  DAT_00540b3c = 0;
  _DAT_00540b38 = 9;
  return 0xffffffff;
}


