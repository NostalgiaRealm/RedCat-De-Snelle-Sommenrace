
/* ==== entry @ 00472f30 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00472f30-00473079;004730b6-004730c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  HMODULE pHVar5;
  UINT UVar6;
  byte *pbVar7;
  undefined4 uVar9;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00483fb0;
  pcStack_10 = FUN_00475aa4;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &local_14;
  DVar2 = GetVersion();
  _DAT_0051d5c0 = DVar2 >> 8 & 0xff;
  _DAT_0051d5bc = DVar2 & 0xff;
  _DAT_0051d5b8 = _DAT_0051d5bc * 0x100 + _DAT_0051d5c0;
  _DAT_0051d5b4 = DVar2 >> 0x10;
  iVar3 = FUN_00478670();
  if (iVar3 == 0) {
    FUN_00473100(0x1c);
  }
  local_8 = 0;
  FUN_00479a80();
  FUN_00479a70();
  DAT_0051ec34 = (byte *)GetCommandLineA();
  DAT_0051d59c = FUN_00479430();
  if ((DAT_0051d59c == (LPSTR)0x0) || (DAT_0051ec34 == (byte *)0x0)) {
    FUN_00473260(0xffffffff);
  }
  FUN_00479180();
  FUN_00479090();
  FUN_00473230();
  pbVar7 = DAT_0051ec34;
  if (*DAT_0051ec34 == 0x22) {
    while( true ) {
      pbVar8 = pbVar7;
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar7;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_00479030((uint)bVar1);
      if (iVar3 != 0) {
        pbVar7 = pbVar8 + 2;
      }
    }
    if (*pbVar7 == 0x22) {
      pbVar7 = pbVar8 + 2;
    }
  }
  else {
    for (; 0x20 < *pbVar7; pbVar7 = pbVar7 + 1) {
    }
  }
  for (; (*pbVar7 != 0 && (*pbVar7 < 0x21)); pbVar7 = pbVar7 + 1) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  if ((local_60.dwFlags & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = local_60._48_4_ & 0xffff;
  }
  uVar9 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)0x0);
  UVar6 = FUN_00431cd0(pHVar5,uVar9,pbVar7,uVar4);
  FUN_00473260(UVar6);
  ExceptionList = local_14;
  return;
}


