
/* ==== FUN_004406fb @ 004406fb ==== 
 * signature: undefined __cdecl FUN_004406fb(int * param_1)
 * body: 004406fb-004407d6
 */

void __cdecl FUN_004406fb(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_004833e8._2_2_) {
    if (local_24.wHour == (WORD)DAT_004833e8) {
      if (local_24.wDay == DAT_004833e4._2_2_) {
        if (local_24.wMonth == DAT_004833e0._2_2_) {
          if (local_24.wYear == (WORD)DAT_004833e0) goto LAB_004407a5;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_004833d8 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_004833d8 = 1;
  }
  else {
    DAT_004833d8 = 0;
  }
  DAT_004833e0._0_2_ = local_24.wYear;
  DAT_004833e0._2_2_ = local_24.wMonth;
  DAT_004833e4._0_2_ = local_24.wDayOfWeek;
  DAT_004833e4._2_2_ = local_24.wDay;
  DAT_004833e8._0_2_ = local_24.wHour;
  DAT_004833e8._2_2_ = local_24.wMinute;
  DAT_004833ec._0_2_ = local_24.wSecond;
  DAT_004833ec._2_2_ = local_24.wMilliseconds;
LAB_004407a5:
  iVar2 = FUN_004435d4((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_004833d8);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


