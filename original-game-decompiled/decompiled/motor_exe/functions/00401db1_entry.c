
/* ==== entry @ 00401db1 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00401db1-00401e9b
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
  puStack_c = &DAT_00406140;
  pcStack_10 = FUN_0040417c;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_00407e94 = DVar1 >> 8 & 0xff;
  _DAT_00407e90 = DVar1 & 0xff;
  _DAT_00407e8c = _DAT_00407e90 * 0x100 + _DAT_00407e94;
  _DAT_00407e88 = DVar1 >> 0x10;
  iVar2 = FUN_0040297e(0);
  if (iVar2 == 0) {
    FUN_00401ecc(0x1c);
  }
  local_8 = 0;
  FUN_004020db();
  DAT_004093a4 = GetCommandLineA();
  DAT_00407ec8 = FUN_00403f52();
  FUN_00403d05();
  FUN_00403c4c();
  FUN_00401caf();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_00403bf4();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  iVar2 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_00401730(pHVar5,iVar2,pbVar3,uVar4);
  FUN_00401cdc(UVar6);
  FUN_00403a70(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


