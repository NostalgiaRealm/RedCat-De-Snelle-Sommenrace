
/* ==== entry @ 00491a6c ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00491a6c-00491b56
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
  puStack_c = &DAT_004a0ef8;
  pcStack_10 = FUN_004937f4;
  pvStack_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &pvStack_14;
  DVar1 = GetVersion();
  _DAT_00540b50 = DVar1 >> 8 & 0xff;
  _DAT_00540b4c = DVar1 & 0xff;
  _DAT_00540b48 = _DAT_00540b4c * 0x100 + _DAT_00540b50;
  _DAT_00540b44 = DVar1 >> 0x10;
  iVar2 = FUN_00495d6b(0);
  if (iVar2 == 0) {
    FUN_00491b87(0x1c);
  }
  local_8 = 0;
  FUN_0049787a();
  DAT_00542180 = GetCommandLineA();
  DAT_00540b84 = FUN_00497748();
  FUN_004974fb();
  FUN_00497442();
  FUN_004917a9();
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pbVar3 = FUN_004973ea();
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)local_60.wShowWindow;
  }
  uVar7 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_0043a900(pHVar5,uVar7,pbVar3,uVar4);
  FUN_004917d6(UVar6);
  FUN_00497266(local_18->ExceptionRecord->ExceptionCode,local_18);
  return;
}


