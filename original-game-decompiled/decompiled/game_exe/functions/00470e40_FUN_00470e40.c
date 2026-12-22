
/* ==== FUN_00470e40 @ 00470e40 ==== 
 * signature: undefined4 __cdecl FUN_00470e40(uint param_1)
 * body: 00470e40-00470f11
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00470e40(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  undefined *puVar4;
  int iVar5;
  
  if (DAT_005172c0 <= param_1) {
    _DAT_00515c30 = 9;
    DAT_00515c34 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_005171c0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00515c30 = 9;
    DAT_00515c34 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00477790(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00477790(2);
      iVar2 = FUN_00477790(1);
      if (iVar2 == iVar1) goto LAB_00470ec7;
    }
    hObject = (HANDLE)FUN_00477790(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      puVar4 = (undefined *)GetLastError();
      goto LAB_00470ec9;
    }
  }
LAB_00470ec7:
  puVar4 = (undefined *)0x0;
LAB_00470ec9:
  FUN_004776f0(param_1);
  *(undefined1 *)((&DAT_005171c0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (puVar4 == (undefined *)0x0) {
    return 0;
  }
  FUN_00477510(puVar4);
  return 0xffffffff;
}


