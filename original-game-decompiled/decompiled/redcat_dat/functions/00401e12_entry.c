
/* ==== entry @ 00401e12 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00401e12-00401efc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00407140;
  pcStack_10 = FUN_004045bc;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_00408c7c = DVar1 >> 8 & 0xff;
  _DAT_00408c78 = DVar1 & 0xff;
  _DAT_00408c74 = _DAT_00408c78 * 0x100 + _DAT_00408c7c;
  _DAT_00408c70 = DVar1 >> 0x10;
  iVar2 = FUN_00402dbe(0);
  if (iVar2 == 0) {
    FUN_00401f2d(0x1c);
  }
  local_8 = 0;
  FUN_00402324();
  DAT_0040a184 = GetCommandLineA();
  DAT_00408cb0 = FUN_00404392();
  FUN_00404145();
  FUN_0040408c();
  FUN_00401d10();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_00404034();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  iVar2 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_004017f0(pHVar5,iVar2,pbVar3,uVar4);
  FUN_00401d3d(UVar6);
  FUN_00403eb0(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


