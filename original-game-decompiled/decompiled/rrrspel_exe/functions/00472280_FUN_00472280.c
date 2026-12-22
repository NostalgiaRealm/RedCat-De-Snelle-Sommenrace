
/* ==== FUN_00472280 @ 00472280 ==== 
 * signature: undefined __cdecl FUN_00472280(int * param_1)
 * body: 00472280-004723ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00472280(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _SYSTEMTIME local_cc;
  _SYSTEMTIME local_bc;
  _TIME_ZONE_INFORMATION local_ac;
  
  GetLocalTime(&local_bc);
  GetSystemTime(&local_cc);
  if (local_cc.wMinute == DAT_0051d58a) {
    if (local_cc.wHour == DAT_0051d588) {
      if (local_cc.wDay == DAT_0051d586) {
        if (local_cc.wMonth == DAT_0051d582) {
          if (local_cc.wYear == DAT_0051d580) goto LAB_0047234f;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_ac);
  if (DVar1 == 0xffffffff) {
    DAT_0051d578 = -1;
  }
  else if (((DVar1 == 2) && (local_ac.DaylightDate.wMonth != 0)) && (local_ac.DaylightBias != 0)) {
    DAT_0051d578 = 1;
  }
  else {
    DAT_0051d578 = 0;
  }
  DAT_0051d580 = local_cc.wYear;
  DAT_0051d582 = local_cc.wMonth;
  _DAT_0051d584 = local_cc.wDayOfWeek;
  DAT_0051d586 = local_cc.wDay;
  DAT_0051d588 = local_cc.wHour;
  DAT_0051d58a = local_cc.wMinute;
  _DAT_0051d58c = local_cc.wSecond;
  DAT_0051d58c_2 = local_cc.wMilliseconds;
LAB_0047234f:
  iVar2 = FUN_00477c80((uint)local_bc.wYear,(uint)local_bc.wMonth,(uint)local_bc.wDay,
                       (uint)local_bc.wHour,(uint)local_bc.wMinute,(uint)local_bc.wSecond,
                       DAT_0051d578);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


