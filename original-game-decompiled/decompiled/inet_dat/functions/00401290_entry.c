
/* ==== entry @ 00401290 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00401290-004013d9;00401416-00401424
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  UINT UVar5;
  byte *pbVar6;
  undefined4 *unaff_FS_OFFSET;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar7;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00405000;
  pcStack_10 = FUN_00402e98;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff88;
  DVar2 = GetVersion();
  _DAT_00408a68 = DVar2 >> 8 & 0xff;
  _DAT_00408a64 = DVar2 & 0xff;
  _DAT_00408a60 = _DAT_00408a64 * 0x100 + _DAT_00408a68;
  _DAT_00408a5c = DVar2 >> 0x10;
  iVar3 = FUN_00402d60();
  if (iVar3 == 0) {
    __amsg_exit(0x1c);
  }
  local_8 = 0;
  FUN_00402b60();
  FUN_00402b50();
  DAT_00409e50 = (byte *)GetCommandLineA();
  DAT_00408a44 = FUN_00402720();
  if ((DAT_00408a44 == (LPSTR)0x0) || (DAT_00409e50 == (byte *)0x0)) {
    FUN_00402080(0xffffffff);
  }
  FUN_00402470();
  FUN_00402380();
  FUN_00402050();
  pbVar6 = DAT_00409e50;
  if (*DAT_00409e50 == 0x22) {
    while( true ) {
      pbVar7 = pbVar6;
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar6;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_00402320((uint)bVar1);
      if (iVar3 != 0) {
        pbVar6 = pbVar7 + 2;
      }
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar7 + 2;
    }
  }
  else {
    for (; 0x20 < *pbVar6; pbVar6 = pbVar6 + 1) {
    }
  }
  for (; (*pbVar6 != 0 && (*pbVar6 < 0x21)); pbVar6 = pbVar6 + 1) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_004011b0(pHVar4);
  FUN_00402080(UVar5);
  *unaff_FS_OFFSET = local_14;
  return;
}


