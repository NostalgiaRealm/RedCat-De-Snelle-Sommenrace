
/* ==== FUN_0041f860 @ 0041f860 ==== 
 * signature: undefined __cdecl FUN_0041f860(int * param_1)
 * body: 0041f860-0041f93b
 */

void __cdecl FUN_0041f860(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_0043e2e8._2_2_) {
    if (local_24.wHour == (WORD)DAT_0043e2e8) {
      if (local_24.wDay == DAT_0043e2e4._2_2_) {
        if (local_24.wMonth == DAT_0043e2e0._2_2_) {
          if (local_24.wYear == (WORD)DAT_0043e2e0) goto LAB_0041f90a;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_0043e2d8 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_0043e2d8 = 1;
  }
  else {
    DAT_0043e2d8 = 0;
  }
  DAT_0043e2e0._0_2_ = local_24.wYear;
  DAT_0043e2e0._2_2_ = local_24.wMonth;
  DAT_0043e2e4._0_2_ = local_24.wDayOfWeek;
  DAT_0043e2e4._2_2_ = local_24.wDay;
  DAT_0043e2e8._0_2_ = local_24.wHour;
  DAT_0043e2e8._2_2_ = local_24.wMinute;
  DAT_0043e2ec._0_2_ = local_24.wSecond;
  DAT_0043e2ec._2_2_ = local_24.wMilliseconds;
LAB_0041f90a:
  iVar2 = FUN_004221cd((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_0043e2d8);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


