
/* ==== FUN_0044f108 @ 0044f108 ==== 
 * signature: undefined __cdecl FUN_0044f108(int * param_1)
 * body: 0044f108-0044f1e3
 */

void __cdecl FUN_0044f108(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_0047d750._2_2_) {
    if (local_24.wHour == (WORD)DAT_0047d750) {
      if (local_24.wDay == DAT_0047d74c._2_2_) {
        if (local_24.wMonth == DAT_0047d748._2_2_) {
          if (local_24.wYear == (WORD)DAT_0047d748) goto LAB_0044f1b2;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_0047d740 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_0047d740 = 1;
  }
  else {
    DAT_0047d740 = 0;
  }
  DAT_0047d748._0_2_ = local_24.wYear;
  DAT_0047d748._2_2_ = local_24.wMonth;
  DAT_0047d74c._0_2_ = local_24.wDayOfWeek;
  DAT_0047d74c._2_2_ = local_24.wDay;
  DAT_0047d750._0_2_ = local_24.wHour;
  DAT_0047d750._2_2_ = local_24.wMinute;
  DAT_0047d754._0_2_ = local_24.wSecond;
  DAT_0047d754._2_2_ = local_24.wMilliseconds;
LAB_0044f1b2:
  iVar2 = FUN_00453758((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_0047d740);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


