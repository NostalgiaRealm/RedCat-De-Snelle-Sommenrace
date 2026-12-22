
/* ==== FUN_0048a65a @ 0048a65a ==== 
 * signature: undefined4 __stdcall FUN_0048a65a(void)
 * body: 0048a65a-0048a65b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0048a65a(void)

{
  int in_EAX;
  BOOL BVar1;
  int iVar2;
  char unaff_BH;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  char *pcVar3;
  DWORD DStack_48;
  _MEMORYSTATUS _Stack_44;
  _SYSTEM_INFO _Stack_24;
  
  *(uint *)(unaff_EBP + -0x5a61ffb8) = *(uint *)(unaff_EBP + -0x5a61ffb8) & 0xa61e0048;
  *unaff_EDI = *unaff_ESI;
  *(char *)(in_EAX + -0x2effb75d) = *(char *)(in_EAX + -0x2effb75d) + unaff_BH;
  unaff_EDI[1] = unaff_ESI[1];
  cRam900048a6 = cRam900048a6 + (char)in_EAX + -3;
  FUN_00483530((byte *)s_Getting_system_information_004c6e8c);
  DStack_48 = 0x27;
  BVar1 = GetComputerNameA(&DAT_005360fc,&DStack_48);
  if (BVar1 != 0) {
    FUN_00483530((byte *)s_Computername____s_004c6e78);
  }
  DStack_48 = 0x27;
  BVar1 = GetUserNameA(&DAT_0053612c,&DStack_48);
  if (BVar1 != 0) {
    FUN_00483530((byte *)s_Username____s_004c6e68);
  }
  FUN_0048a4f0(0x1b);
  GlobalMemoryStatus(&_Stack_44);
  _DAT_0053616c = _Stack_44.dwTotalPhys;
  DAT_00536174 = _Stack_44.dwMemoryLoad;
  DAT_00536170 = _Stack_44.dwAvailPhys;
  FUN_00483530((byte *)s_Total_Physical_Memory____d_Kb_004c6e44);
  FUN_00483530((byte *)s_Available_Physical_Memory____d_K_004c6e20);
  FUN_00483530((byte *)s_Memory_Load__of_total_____d_004c6e00);
  GetSystemInfo(&_Stack_24);
  _DAT_00536168 = _Stack_24.dwProcessorType;
  if (_Stack_24.dwProcessorType == 0x182) {
    pcVar3 = s_386_processor_installed_004c6d88;
  }
  else if (_Stack_24.dwProcessorType == 0x1e6) {
    pcVar3 = s_486_processor_installed_004c6da4;
  }
  else if (_Stack_24.dwProcessorType == 0x24a) {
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


