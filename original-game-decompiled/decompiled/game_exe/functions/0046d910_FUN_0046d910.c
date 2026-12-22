
/* ==== FUN_0046d910 @ 0046d910 ==== 
 * signature: undefined __cdecl FUN_0046d910(int * param_1)
 * body: 0046d910-0046da3b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0046d910(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _SYSTEMTIME local_cc;
  _SYSTEMTIME local_bc;
  _TIME_ZONE_INFORMATION local_ac;
  
  GetLocalTime(&local_bc);
  GetSystemTime(&local_cc);
  if (local_cc.wMinute == DAT_00515c12) {
    if (local_cc.wHour == DAT_00515c10) {
      if (local_cc.wDay == DAT_00515c0e) {
        if (local_cc.wMonth == DAT_00515c0a) {
          if (local_cc.wYear == DAT_00515c08) goto LAB_0046d9df;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_ac);
  if (DVar1 == 0xffffffff) {
    DAT_00515c00 = -1;
  }
  else if (((DVar1 == 2) && (local_ac.DaylightDate.wMonth != 0)) && (local_ac.DaylightBias != 0)) {
    DAT_00515c00 = 1;
  }
  else {
    DAT_00515c00 = 0;
  }
  DAT_00515c08 = local_cc.wYear;
  DAT_00515c0a = local_cc.wMonth;
  _DAT_00515c0c = local_cc.wDayOfWeek;
  DAT_00515c0e = local_cc.wDay;
  DAT_00515c10 = local_cc.wHour;
  DAT_00515c12 = local_cc.wMinute;
  _DAT_00515c14 = local_cc.wSecond;
  DAT_00515c14_2 = local_cc.wMilliseconds;
LAB_0046d9df:
  iVar2 = FUN_00472f40((uint)local_bc.wYear,(uint)local_bc.wMonth,(uint)local_bc.wDay,
                       (uint)local_bc.wHour,(uint)local_bc.wMinute,(uint)local_bc.wSecond,
                       DAT_00515c00);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


