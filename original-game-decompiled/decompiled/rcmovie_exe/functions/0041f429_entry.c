
/* ==== entry @ 0041f429 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 0041f429-0041f513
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
  undefined4 uVar7;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  _EXCEPTION_POINTERS *local_18;
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00429fe8;
  pcStack_10 = FUN_00421580;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_0043e2a0 = DVar1 >> 8 & 0xff;
  _DAT_0043e29c = DVar1 & 0xff;
  _DAT_0043e298 = _DAT_0043e29c * 0x100 + _DAT_0043e2a0;
  _DAT_0043e294 = DVar1 >> 0x10;
  iVar2 = FUN_0042153c(0);
  if (iVar2 == 0) {
    FUN_0041f544(0x1c);
  }
  local_8 = 0;
  FUN_00421391();
  DAT_0043f8f4 = GetCommandLineA();
  DAT_0043e27c = FUN_0042125f();
  FUN_00421012();
  FUN_00420f59();
  FUN_0041f5eb();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_00420f01();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar7 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_00401290(pHVar5,uVar7,(LPCSTR)pbVar3,uVar4);
  FUN_0041f618(UVar6);
  FUN_00420d7d(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


