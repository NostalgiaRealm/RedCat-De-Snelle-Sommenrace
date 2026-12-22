
/* ==== FUN_0040ee62 @ 0040ee62 ==== 
 * signature: undefined4 __stdcall FUN_0040ee62(void)
 * body: 0040ee62-0040f094
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040ee62(void)

{
  BOOL BVar1;
  int iVar2;
  _MEMORYSTATUS local_4c;
  DWORD local_2c;
  _SYSTEM_INFO local_28;
  
  FUN_004014f6((byte *)s_Getting_system_information_00432d30);
  local_2c = 0x27;
  BVar1 = GetComputerNameA(&DAT_0043d738,&local_2c);
  if (BVar1 != 0) {
    FUN_004014f6((byte *)s_Computername____s_00432d4c);
  }
  local_2c = 0x27;
  BVar1 = GetUserNameA(&DAT_0043d768,&local_2c);
  if (BVar1 != 0) {
    FUN_004014f6((byte *)s_Username____s_00432d60);
  }
  FUN_0040ec7f(0x1b);
  GlobalMemoryStatus(&local_4c);
  DAT_0043d7a8 = local_4c.dwTotalPhys;
  DAT_0043d7ac = local_4c.dwAvailPhys;
  DAT_0043d7b0 = local_4c.dwMemoryLoad;
  FUN_004014f6((byte *)s_Total_Physical_Memory____d_Kb_00432d70);
  FUN_004014f6((byte *)s_Available_Physical_Memory____d_K_00432d94);
  FUN_004014f6((byte *)s_Memory_Load__of_total_____d_00432db8);
  GetSystemInfo(&local_28);
  DAT_0043d7a4 = local_28.dwProcessorType;
  if (local_28.dwProcessorType == 0x182) {
    FUN_004014f6((byte *)s_386_processor_installed_00432dd8);
  }
  else if (local_28.dwProcessorType == 0x1e6) {
    FUN_004014f6((byte *)s_486_processor_installed_00432df4);
  }
  else if (local_28.dwProcessorType == 0x24a) {
    FUN_004014f6((byte *)s_Pentium_processor_installed_00432e10);
  }
  else {
    FUN_004014f6((byte *)s_Unknown_processor_installed_00432e30);
  }
  iVar2 = GetSystemMetrics(0x43);
  if (iVar2 == 0) {
    _DAT_0043d7a0 = 0;
    FUN_004014f6((byte *)s_Startup___Normal_Boot_00432e50);
  }
  else if (iVar2 == 1) {
    _DAT_0043d7a0 = 1;
    FUN_004014f6((byte *)s_Startup___Safe_Mode_Boot_00432e68);
  }
  else if (iVar2 == 2) {
    _DAT_0043d7a0 = 1;
    FUN_004014f6((byte *)s_Startup___Safe_Mode_Boot_With_Ne_00432e84);
  }
  iVar2 = GetSystemMetrics(0x13);
  if (iVar2 != 0) {
    FUN_004014f6((byte *)s_Mouse_is_present_00432eac);
    _DAT_0043d794 = 1;
  }
  iVar2 = GetSystemMetrics(0x3f);
  if (iVar2 != 0) {
    FUN_004014f6((byte *)s_Network_is_present_00432ec0);
    _DAT_0043d798 = 1;
  }
  iVar2 = GetSystemMetrics(0x49);
  if (iVar2 != 0) {
    FUN_004014f6((byte *)s_Windows_95_thinks_this_is_a_slow_00432ed4);
    _DAT_0043d79c = 1;
  }
  return 0;
}


