
/* ==== FUN_0042f970 @ 0042f970 ==== 
 * signature: undefined4 __stdcall FUN_0042f970(void)
 * body: 0042f970-0042fb3d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042f970(void)

{
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  DWORD local_48;
  _MEMORYSTATUS local_44;
  _SYSTEM_INFO local_24;
  
  FUN_00423b10((byte *)s_Getting_system_information_00467ddc);
  local_48 = 0x27;
  BVar1 = GetComputerNameA(&DAT_00482f4c,&local_48);
  if (BVar1 != 0) {
    FUN_00423b10((byte *)s_Computername____s_00467dc8);
  }
  local_48 = 0x27;
  BVar1 = GetUserNameA(&DAT_00482f7c,&local_48);
  if (BVar1 != 0) {
    FUN_00423b10((byte *)s_Username____s_00467db8);
  }
  FUN_0042f7e0(0x1b);
  GlobalMemoryStatus(&local_44);
  _DAT_00482fbc = local_44.dwTotalPhys;
  DAT_00482fc4 = local_44.dwMemoryLoad;
  DAT_00482fc0 = local_44.dwAvailPhys;
  FUN_00423b10((byte *)s_Total_Physical_Memory____d_Kb_00467d94);
  FUN_00423b10((byte *)s_Available_Physical_Memory____d_K_00467d70);
  FUN_00423b10((byte *)s_Memory_Load__of_total_____d_00467d50);
  GetSystemInfo(&local_24);
  _DAT_00482fb8 = local_24.dwProcessorType;
  if (local_24.dwProcessorType == 0x182) {
    pcVar3 = s_386_processor_installed_00467cd8;
  }
  else if (local_24.dwProcessorType == 0x1e6) {
    pcVar3 = s_486_processor_installed_00467cf4;
  }
  else if (local_24.dwProcessorType == 0x24a) {
    pcVar3 = s_Pentium_processor_installed_00467d10;
  }
  else {
    pcVar3 = s_Unknown_processor_installed_00467d30;
  }
  FUN_00423b10((byte *)pcVar3);
  iVar2 = GetSystemMetrics(0x43);
  if (iVar2 == 0) {
    _DAT_00482fb4 = 0;
    pcVar3 = s_Startup___Normal_Boot_00467c7c;
  }
  else if (iVar2 == 1) {
    _DAT_00482fb4 = 1;
    pcVar3 = s_Startup___Safe_Mode_Boot_00467c94;
  }
  else {
    if (iVar2 != 2) goto LAB_0042fae5;
    _DAT_00482fb4 = 1;
    pcVar3 = s_Startup___Safe_Mode_Boot_With_Ne_00467cb0;
  }
  FUN_00423b10((byte *)pcVar3);
LAB_0042fae5:
  iVar2 = GetSystemMetrics(0x13);
  if (iVar2 != 0) {
    FUN_00423b10((byte *)s_Mouse_is_present_00467c68);
    _DAT_00482fa8 = 1;
  }
  iVar2 = GetSystemMetrics(0x3f);
  if (iVar2 != 0) {
    FUN_00423b10((byte *)s_Network_is_present_00467c54);
    _DAT_00482fac = 1;
  }
  iVar2 = GetSystemMetrics(0x49);
  if (iVar2 != 0) {
    FUN_00423b10((byte *)s_Windows_95_thinks_this_is_a_slow_00467c28);
    _DAT_00482fb0 = 1;
  }
  return 0;
}


