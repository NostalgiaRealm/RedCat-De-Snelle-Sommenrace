
/* ==== FUN_0046c7a0 @ 0046c7a0 ==== 
 * signature: undefined4 __stdcall FUN_0046c7a0(void)
 * body: 0046c7a0-0046c973
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0046c7a0(void)

{
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  DWORD local_48;
  _MEMORYSTATUS local_44;
  _SYSTEM_INFO local_24;
  
  FUN_004659d0(s_Getting_system_information_004a31a8);
  local_48 = 0x27;
  BVar1 = GetComputerNameA(&DAT_005129e8,&local_48);
  if (BVar1 != 0) {
    FUN_004659d0(s_Computername____s_004a3194);
  }
  local_48 = 0x27;
  BVar1 = GetUserNameA(&DAT_00512a18,&local_48);
  if (BVar1 != 0) {
    FUN_004659d0(s_Username____s_004a3184);
  }
  FUN_0046c610(0x1b);
  GlobalMemoryStatus(&local_44);
  _DAT_00512a58 = local_44.dwTotalPhys;
  DAT_00512a60 = local_44.dwMemoryLoad;
  DAT_00512a5c = local_44.dwAvailPhys;
  FUN_004659d0(s_Total_Physical_Memory____d_Kb_004a3160);
  FUN_004659d0(s_Available_Physical_Memory____d_K_004a313c);
  FUN_004659d0(s_Memory_Load__of_total_____d_004a311c);
  GetSystemInfo(&local_24);
  _DAT_00512a54 = local_24.dwProcessorType;
  if (local_24.dwProcessorType == 0x182) {
    pcVar3 = s_386_processor_installed_004a30a4;
  }
  else if (local_24.dwProcessorType == 0x1e6) {
    pcVar3 = s_486_processor_installed_004a30c0;
  }
  else if (local_24.dwProcessorType == 0x24a) {
    pcVar3 = s_Pentium_processor_installed_004a30dc;
  }
  else {
    pcVar3 = s_Unknown_processor_installed_004a30fc;
  }
  FUN_004659d0(pcVar3);
  iVar2 = GetSystemMetrics(0x43);
  if (iVar2 == 0) {
    _DAT_00512a50 = 0;
    pcVar3 = s_Startup___Normal_Boot_004a3048;
  }
  else if (iVar2 == 1) {
    _DAT_00512a50 = 1;
    pcVar3 = s_Startup___Safe_Mode_Boot_004a3060;
  }
  else {
    if (iVar2 != 2) goto LAB_0046c91b;
    _DAT_00512a50 = 1;
    pcVar3 = s_Startup___Safe_Mode_Boot_With_Ne_004a307c;
  }
  FUN_004659d0(pcVar3);
LAB_0046c91b:
  iVar2 = GetSystemMetrics(0x13);
  if (iVar2 != 0) {
    FUN_004659d0(s_Mouse_is_present_004a3034);
    _DAT_00512a44 = 1;
  }
  iVar2 = GetSystemMetrics(0x3f);
  if (iVar2 != 0) {
    FUN_004659d0(s_Network_is_present_004a3020);
    _DAT_00512a48 = 1;
  }
  iVar2 = GetSystemMetrics(0x49);
  if (iVar2 != 0) {
    FUN_004659d0(s_Windows_95_thinks_this_is_a_slow_004a2ff4);
    _DAT_00512a4c = 1;
  }
  return 0;
}


