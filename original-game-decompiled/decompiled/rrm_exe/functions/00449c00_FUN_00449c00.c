
/* ==== FUN_00449c00 @ 00449c00 ==== 
 * signature: undefined4 __stdcall FUN_00449c00(void)
 * body: 00449c00-00449ce9
 */

uint FUN_00449c00(void)

{
  HCURSOR pHVar1;
  uint uVar2;
  DWORD DVar3;
  
  if (DAT_0047d6ac != '\0') {
    FUN_00449d40();
  }
  DVar3 = 0x7f00;
  pHVar1 = FUN_00449b60(s_NOTHING_00474330);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = 0x7f02;
  pHVar1 = FUN_00449b60(s_NOTHING_00474330);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = 0x7f84;
  pHVar1 = FUN_00449b60(s_NOTHING_00474330);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = 0x7f8a;
  pHVar1 = FUN_00449b60(s_NOTHING_00474330);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = 0x7f01;
  pHVar1 = FUN_00449b60(s_NOTHING_00474330);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = 0x7f88;
  pHVar1 = FUN_00449b60(s_NOTHING_00474330);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = 0x7f89;
  pHVar1 = FUN_00449b60(s_NOTHING_00474330);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = GetCurrentThreadId();
  DAT_0047d6a4 = SetWindowsHookExA(3,FUN_00449cf0,(HINSTANCE)0x0,DVar3);
  if (DAT_0047d6a4 == (HHOOK)0x0) {
    uVar2 = FUN_004262e6((byte *)s__s__d____Could_not_set_WH_GETMES_00474304);
    return uVar2 & 0xffffff00;
  }
  DAT_0047d6ac = 1;
  return CONCAT31((int3)((uint)DAT_0047d6a4 >> 8),1);
}


