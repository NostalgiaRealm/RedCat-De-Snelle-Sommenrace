
/* ==== FUN_00475b80 @ 00475b80 ==== 
 * signature: undefined4 __cdecl FUN_00475b80(uint param_1)
 * body: 00475b80-00475c51
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00475b80(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  undefined *puVar4;
  int iVar5;
  
  if (DAT_0051ec20 <= param_1) {
    _DAT_0051d5a8 = 9;
    DAT_0051d5ac = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_0051eb20)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0051d5a8 = 9;
    DAT_0051d5ac = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_0047c190(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_0047c190(2);
      iVar2 = FUN_0047c190(1);
      if (iVar2 == iVar1) goto LAB_00475c07;
    }
    hObject = (HANDLE)FUN_0047c190(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      puVar4 = (undefined *)GetLastError();
      goto LAB_00475c09;
    }
  }
LAB_00475c07:
  puVar4 = (undefined *)0x0;
LAB_00475c09:
  FUN_0047c0f0(param_1);
  *(undefined1 *)((&DAT_0051eb20)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (puVar4 == (undefined *)0x0) {
    return 0;
  }
  FUN_0047bf10(puVar4);
  return 0xffffffff;
}


