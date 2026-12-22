
/* ==== FUN_00467e10 @ 00467e10 ==== 
 * signature: undefined4 __stdcall FUN_00467e10(void)
 * body: 00467e10-00467fe3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00467e10(void)

{
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  DWORD local_48;
  _MEMORYSTATUS local_44;
  _SYSTEM_INFO local_24;
  
  FUN_00461040(s_Getting_system_information_0049baf0);
  local_48 = 0x27;
  BVar1 = GetComputerNameA(&DAT_0050b070,&local_48);
  if (BVar1 != 0) {
    FUN_00461040(s_Computername____s_0049badc);
  }
  local_48 = 0x27;
  BVar1 = GetUserNameA(&DAT_0050b0a0,&local_48);
  if (BVar1 != 0) {
    FUN_00461040(s_Username____s_0049bacc);
  }
  FUN_00467c80(0x1b);
  GlobalMemoryStatus(&local_44);
  _DAT_0050b0e0 = local_44.dwTotalPhys;
  DAT_0050b0e8 = local_44.dwMemoryLoad;
  DAT_0050b0e4 = local_44.dwAvailPhys;
  FUN_00461040(s_Total_Physical_Memory____d_Kb_0049baa8);
  FUN_00461040(s_Available_Physical_Memory____d_K_0049ba84);
  FUN_00461040(s_Memory_Load__of_total_____d_0049ba64);
  GetSystemInfo(&local_24);
  _DAT_0050b0dc = local_24.dwProcessorType;
  if (local_24.dwProcessorType == 0x182) {
    pcVar3 = s_386_processor_installed_0049b9ec;
  }
  else if (local_24.dwProcessorType == 0x1e6) {
    pcVar3 = s_486_processor_installed_0049ba08;
  }
  else if (local_24.dwProcessorType == 0x24a) {
    pcVar3 = s_Pentium_processor_installed_0049ba24;
  }
  else {
    pcVar3 = s_Unknown_processor_installed_0049ba44;
  }
  FUN_00461040(pcVar3);
  iVar2 = GetSystemMetrics(0x43);
  if (iVar2 == 0) {
    _DAT_0050b0d8 = 0;
    pcVar3 = s_Startup___Normal_Boot_0049b990;
  }
  else if (iVar2 == 1) {
    _DAT_0050b0d8 = 1;
    pcVar3 = s_Startup___Safe_Mode_Boot_0049b9a8;
  }
  else {
    if (iVar2 != 2) goto LAB_00467f8b;
    _DAT_0050b0d8 = 1;
    pcVar3 = s_Startup___Safe_Mode_Boot_With_Ne_0049b9c4;
  }
  FUN_00461040(pcVar3);
LAB_00467f8b:
  iVar2 = GetSystemMetrics(0x13);
  if (iVar2 != 0) {
    FUN_00461040(s_Mouse_is_present_0049b97c);
    _DAT_0050b0cc = 1;
  }
  iVar2 = GetSystemMetrics(0x3f);
  if (iVar2 != 0) {
    FUN_00461040(s_Network_is_present_0049b968);
    _DAT_0050b0d0 = 1;
  }
  iVar2 = GetSystemMetrics(0x49);
  if (iVar2 != 0) {
    FUN_00461040(s_Windows_95_thinks_this_is_a_slow_0049b93c);
    _DAT_0050b0d4 = 1;
  }
  return 0;
}


