
/* ==== FUN_00401f51 @ 00401f51 ==== 
 * signature: undefined4 __cdecl FUN_00401f51(uint param_1)
 * body: 00401f51-00402003
 */

undefined4 __cdecl FUN_00401f51(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_0040a180 <= param_1) {
    DAT_00408c68 = 0;
    DAT_00408c64 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0040a080)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    DAT_00408c64 = 9;
    DAT_00408c68 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_004049a6(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_004049a6(2);
      iVar2 = FUN_004049a6(1);
      if (iVar2 == iVar1) goto LAB_00401fca;
    }
    hObject = (HANDLE)FUN_004049a6(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00401fcc;
    }
  }
LAB_00401fca:
  DVar4 = 0;
LAB_00401fcc:
  FUN_0040492c(param_1);
  *(undefined1 *)((&DAT_0040a080)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00402d57(DVar4);
  return 0xffffffff;
}


