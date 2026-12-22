
/* ==== FUN_004761c0 @ 004761c0 ==== 
 * signature: DWORD __cdecl FUN_004761c0(uint param_1, LONG param_2, DWORD param_3)
 * body: 004761c0-0047627c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD __cdecl FUN_004761c0(uint param_1,LONG param_2,DWORD param_3)

{
  HANDLE hFile;
  DWORD DVar1;
  undefined *puVar2;
  int iVar3;
  
  if (param_1 < DAT_005172c0) {
    iVar3 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_005171c0)[(int)param_1 >> 5] + 4 + iVar3) & 1) != 0) {
      hFile = (HANDLE)FUN_00477790(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_00515c30 = 9;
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
        FUN_00477510(puVar2);
        return 0xffffffff;
      }
      *(byte *)((&DAT_005171c0)[(int)param_1 >> 5] + 4 + iVar3) =
           *(byte *)((&DAT_005171c0)[(int)param_1 >> 5] + 4 + iVar3) & 0xfd;
      return DVar1;
    }
  }
  _DAT_00515c30 = 9;
  DAT_00515c34 = 0;
  return 0xffffffff;
}


