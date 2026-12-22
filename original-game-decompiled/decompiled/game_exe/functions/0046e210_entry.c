
/* ==== entry @ 0046e210 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 0046e210-0046e359;0046e396-0046e3a4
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
  puStack_c = &DAT_0047df98;
  pcStack_10 = FUN_00470d64;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &local_14;
  DVar2 = GetVersion();
  _DAT_00515c48 = DVar2 >> 8 & 0xff;
  _DAT_00515c44 = DVar2 & 0xff;
  _DAT_00515c40 = _DAT_00515c44 * 0x100 + _DAT_00515c48;
  _DAT_00515c3c = DVar2 >> 0x10;
  iVar3 = FUN_00473930();
  if (iVar3 == 0) {
    FUN_0046e3e0(0x1c);
  }
  local_8 = 0;
  FUN_00474d40();
  FUN_00474d30();
  DAT_005172d4 = (byte *)GetCommandLineA();
  DAT_00515c24 = FUN_004746f0();
  if ((DAT_00515c24 == (LPSTR)0x0) || (DAT_005172d4 == (byte *)0x0)) {
    FUN_0046e540(0xffffffff);
  }
  FUN_00474440();
  FUN_00474350();
  FUN_0046e510();
  pbVar7 = DAT_005172d4;
  if (*DAT_005172d4 == 0x22) {
    while( true ) {
      pbVar8 = pbVar7;
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar7;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_004742f0((uint)bVar1);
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
  UVar6 = FUN_004312f0(pHVar5,uVar9,pbVar7,uVar4);
  FUN_0046e540(UVar6);
  ExceptionList = local_14;
  return;
}


