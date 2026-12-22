
/* ==== FUN_0047af00 @ 0047af00 ==== 
 * signature: DWORD __cdecl FUN_0047af00(uint param_1, LONG param_2, DWORD param_3)
 * body: 0047af00-0047afbc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_0047af00(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  undefined *puVar2;
  int iVar3;
  
  if (param_1 < DAT_0051ec20) {
    iVar3 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_0051eb20)[(int)param_1 >> 5] + 4 + iVar3) & 1) != 0) {
      hFile = (HANDLE)FUN_0047c190(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_0051d5a8 = 9;
        return 0xffffffff;
      }
      DVar1 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar1 == 0xffffffff) {
        puVar2 = (undefined *)GetLastError();
      }
      else {
        puVar2 = (undefined *)0x0;
      }
      if (puVar2 != (undefined *)0x0) {
        FUN_0047bf10(puVar2);
        return 0xffffffff;
      }
      *(byte *)((&DAT_0051eb20)[(int)param_1 >> 5] + 4 + iVar3) =
           *(byte *)((&DAT_0051eb20)[(int)param_1 >> 5] + 4 + iVar3) & 0xfd;
      return DVar1;
    }
  }
  _DAT_0051d5a8 = 9;
  DAT_0051d5ac = 0;
  return 0xffffffff;
}


