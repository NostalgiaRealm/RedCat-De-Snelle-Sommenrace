
/* ==== FUN_00438640 @ 00438640 ==== 
 * signature: undefined4 __stdcall FUN_00438640(void)
 * body: 00438640-00438729
 */

uint FUN_00438640(void)

{
  HCURSOR pHVar1;
  uint uVar2;
  DWORD DVar3;
  
  if (DAT_004832f4 != '\0') {
    FUN_00438780();
  }
  DVar3 = 0x7f00;
  pHVar1 = FUN_004385a0(s_NOTHING_004696a8);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = 0x7f02;
  pHVar1 = FUN_004385a0(s_NOTHING_004696a8);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = 0x7f84;
  pHVar1 = FUN_004385a0(s_NOTHING_004696a8);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = 0x7f8a;
  pHVar1 = FUN_004385a0(s_NOTHING_004696a8);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = 0x7f01;
  pHVar1 = FUN_004385a0(s_NOTHING_004696a8);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = 0x7f88;
  pHVar1 = FUN_004385a0(s_NOTHING_004696a8);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = 0x7f89;
  pHVar1 = FUN_004385a0(s_NOTHING_004696a8);
  SetSystemCursor(pHVar1,DVar3);
  DVar3 = GetCurrentThreadId();
  DAT_004832ec = SetWindowsHookExA(3,FUN_00438730,(HINSTANCE)0x0,DVar3);
  if (DAT_004832ec == (HHOOK)0x0) {
    uVar2 = FUN_00423b10((byte *)s__s__d____Could_not_set_WH_GETMES_0046967c);
    return uVar2 & 0xffffff00;
  }
  DAT_004832f4 = 1;
  return CONCAT31((int3)((uint)DAT_004832ec >> 8),1);
}


