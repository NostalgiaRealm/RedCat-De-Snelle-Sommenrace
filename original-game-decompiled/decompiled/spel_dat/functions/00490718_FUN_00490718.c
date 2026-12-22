
/* ==== FUN_00490718 @ 00490718 ==== 
 * signature: undefined __cdecl FUN_00490718(int * param_1)
 * body: 00490718-004907f3
 */

void __cdecl FUN_00490718(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_00540b28._2_2_) {
    if (local_24.wHour == (WORD)DAT_00540b28) {
      if (local_24.wDay == DAT_00540b24._2_2_) {
        if (local_24.wMonth == DAT_00540b20._2_2_) {
          if (local_24.wYear == (WORD)DAT_00540b20) goto LAB_004907c2;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_00540b18 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_00540b18 = 1;
  }
  else {
    DAT_00540b18 = 0;
  }
  DAT_00540b20._0_2_ = local_24.wYear;
  DAT_00540b20._2_2_ = local_24.wMonth;
  DAT_00540b24._0_2_ = local_24.wDayOfWeek;
  DAT_00540b24._2_2_ = local_24.wDay;
  DAT_00540b28._0_2_ = local_24.wHour;
  DAT_00540b28._2_2_ = local_24.wMinute;
  DAT_00540b2c._0_2_ = local_24.wSecond;
  DAT_00540b2c._2_2_ = local_24.wMilliseconds;
LAB_004907c2:
  iVar2 = FUN_00495476((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_00540b18);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


