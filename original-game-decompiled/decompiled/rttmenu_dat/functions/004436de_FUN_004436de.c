
/* ==== FUN_004436de @ 004436de ==== 
 * signature: undefined4 __cdecl FUN_004436de(uint param_1)
 * body: 004436de-00443790
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004436de(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_004837a0 <= param_1) {
    DAT_0048338c = 0;
    _DAT_00483388 = 9;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_004836a0)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_00483388 = 9;
    DAT_0048338c = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00446b6f(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00446b6f(2);
      iVar2 = FUN_00446b6f(1);
      if (iVar2 == iVar1) goto LAB_00443757;
    }
    hObject = (HANDLE)FUN_00446b6f(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_00443759;
    }
  }
LAB_00443757:
  DVar4 = 0;
LAB_00443759:
  FUN_00446af5(param_1);
  *(undefined1 *)((&DAT_004836a0)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_00443078(DVar4);
  return 0xffffffff;
}


