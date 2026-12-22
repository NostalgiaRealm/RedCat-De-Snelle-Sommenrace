
/* ==== entry @ 0044edfa ==== 
 * signature: undefined __stdcall entry(void)
 * body: 0044edfa-0044eee4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  byte *pbVar3;
  HMODULE pHVar4;
  UINT UVar5;
  undefined4 uVar6;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0045cd00;
  pcStack_10 = FUN_00450578;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_0047d700 = DVar1 >> 8 & 0xff;
  _DAT_0047d6fc = DVar1 & 0xff;
  _DAT_0047d6f8 = _DAT_0047d6fc * 0x100 + _DAT_0047d700;
  _DAT_0047d6f4 = DVar1 >> 0x10;
  iVar2 = FUN_00451073(0);
  if (iVar2 == 0) {
    FUN_0044ef15(0x1c);
  }
  local_8 = 0;
  FUN_00453421();
  DAT_0047ed60 = GetCommandLineA();
  DAT_0047d734 = FUN_004532ef();
  FUN_004530a2();
  FUN_00452fe9();
  FUN_0044ea29();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_00452f91();
  uVar6 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_00401950(pHVar4,uVar6,pbVar3);
  FUN_0044ea56(UVar5);
  FUN_00452e0d(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


