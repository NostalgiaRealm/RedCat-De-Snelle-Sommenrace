
/* ==== entry @ 00440fde ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00440fde-004410c8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  DWORD DVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  undefined4 uVar7;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0044d898;
  pcStack_10 = FUN_00442a38;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_004833a0 = DVar1 >> 8 & 0xff;
  _DAT_0048339c = DVar1 & 0xff;
  _DAT_00483398 = _DAT_0048339c * 0x100 + _DAT_004833a0;
  _DAT_00483394 = DVar1 >> 0x10;
  iVar2 = FUN_00443e3b(0);
  if (iVar2 == 0) {
    FUN_004410f9(0x1c);
  }
  local_8 = 0;
  FUN_004455f2();
  DAT_00484a08 = GetCommandLineA();
  DAT_004833f0 = FUN_004454c0();
  FUN_00445273();
  FUN_004451ba();
  FUN_0044043d();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  puVar3 = (uint *)FUN_00445162();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar7 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_00411524(pHVar5,uVar7,puVar3,uVar4);
  FUN_0044046a(UVar6);
  FUN_00444fde(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


