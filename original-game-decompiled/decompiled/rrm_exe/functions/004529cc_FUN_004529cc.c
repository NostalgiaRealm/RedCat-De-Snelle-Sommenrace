
/* ==== FUN_004529cc @ 004529cc ==== 
 * signature: DWORD __cdecl FUN_004529cc(uint param_1, LONG param_2, DWORD param_3)
 * body: 004529cc-00452a65
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_004529cc(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 < DAT_0047db00) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_0047da00)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_00454323(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_0047d6e8 = 9;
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
        FUN_00452040(uVar3);
        return 0xffffffff;
      }
      pbVar1 = (byte *)((&DAT_0047da00)[(int)param_1 >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      return DVar2;
    }
  }
  DAT_0047d6ec = 0;
  _DAT_0047d6e8 = 9;
  return 0xffffffff;
}


