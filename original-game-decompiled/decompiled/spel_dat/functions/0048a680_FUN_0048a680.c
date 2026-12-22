
/* ==== FUN_0048a680 @ 0048a680 ==== 
 * signature: undefined4 __stdcall FUN_0048a680(void)
 * body: 0048a680-0048a84d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0048a680(void)

{
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  DWORD local_48;
  _MEMORYSTATUS local_44;
  _SYSTEM_INFO local_24;
  
  FUN_00483530((byte *)s_Getting_system_information_004c6e8c);
  local_48 = 0x27;
  BVar1 = GetComputerNameA(&DAT_005360fc,&local_48);
  if (BVar1 != 0) {
    FUN_00483530((byte *)s_Computername____s_004c6e78);
  }
  local_48 = 0x27;
  BVar1 = GetUserNameA(&DAT_0053612c,&local_48);
  if (BVar1 != 0) {
    FUN_00483530((byte *)s_Username____s_004c6e68);
  }
  FUN_0048a4f0(0x1b);
  GlobalMemoryStatus(&local_44);
  _DAT_0053616c = local_44.dwTotalPhys;
  DAT_00536174 = local_44.dwMemoryLoad;
  DAT_00536170 = local_44.dwAvailPhys;
  FUN_00483530((byte *)s_Total_Physical_Memory____d_Kb_004c6e44);
  FUN_00483530((byte *)s_Available_Physical_Memory____d_K_004c6e20);
  FUN_00483530((byte *)s_Memory_Load__of_total_____d_004c6e00);
  GetSystemInfo(&local_24);
  _DAT_00536168 = local_24.dwProcessorType;
  if (local_24.dwProcessorType == 0x182) {
    pcVar3 = s_386_processor_installed_004c6d88;
  }
  else if (local_24.dwProcessorType == 0x1e6) {
    pcVar3 = s_486_processor_installed_004c6da4;
  }
  else if (local_24.dwProcessorType == 0x24a) {
    pcVar3 = s_Pentium_processor_installed_004c6dc0;
  }
  else {
    pcVar3 = s_Unknown_processor_installed_004c6de0;
  }
  FUN_00483530((byte *)pcVar3);
  iVar2 = GetSystemMetrics(0x43);
  if (iVar2 == 0) {
    _DAT_00536164 = 0;
    pcVar3 = s_Startup___Normal_Boot_004c6d2c;
  }
  else if (iVar2 == 1) {
    _DAT_00536164 = 1;
    pcVar3 = s_Startup___Safe_Mode_Boot_004c6d44;
  }
  else {
    if (iVar2 != 2) goto LAB_0048a7f5;
    _DAT_00536164 = 1;
    pcVar3 = s_Startup___Safe_Mode_Boot_With_Ne_004c6d60;
  }
  FUN_00483530((byte *)pcVar3);
LAB_0048a7f5:
  iVar2 = GetSystemMetrics(0x13);
  if (iVar2 != 0) {
    FUN_00483530((byte *)s_Mouse_is_present_004c6d18);
    _DAT_00536158 = 1;
  }
  iVar2 = GetSystemMetrics(0x3f);
  if (iVar2 != 0) {
    FUN_00483530((byte *)s_Network_is_present_004c6d04);
    _DAT_0053615c = 1;
  }
  iVar2 = GetSystemMetrics(0x49);
  if (iVar2 != 0) {
    FUN_00483530((byte *)s_Windows_95_thinks_this_is_a_slow_004c6cd8);
    _DAT_00536160 = 1;
  }
  return 0;
}


