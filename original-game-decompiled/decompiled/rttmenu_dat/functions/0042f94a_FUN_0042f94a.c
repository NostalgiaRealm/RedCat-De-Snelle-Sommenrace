
/* ==== FUN_0042f94a @ 0042f94a ==== 
 * signature: int __fastcall FUN_0042f94a(undefined4 param_1, char param_2)
 * body: 0042f94a-0042f94b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0042f94a(undefined4 param_1,char param_2)

{
  int in_EAX;
  BOOL BVar1;
  int iVar2;
  int unaff_ESI;
  bool in_OF;
  char *pcVar3;
  DWORD DStack_48;
  _MEMORYSTATUS _Stack_44;
  _SYSTEM_INFO _Stack_24;
  
  if (!in_OF) {
    return in_EAX;
  }
  *(char *)(unaff_ESI + 0xe0042f8) = *(char *)(unaff_ESI + 0xe0042f8) + (char)param_1;
  *(char *)(in_EAX + -0x3effbd08) = *(char *)(in_EAX + -0x3effbd08) + (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + param_2 + '\x05';
  FUN_00423b10((byte *)s_Getting_system_information_00467ddc);
  DStack_48 = 0x27;
  BVar1 = GetComputerNameA(&DAT_00482f4c,&DStack_48);
  if (BVar1 != 0) {
    FUN_00423b10((byte *)s_Computername____s_00467dc8);
  }
  DStack_48 = 0x27;
  BVar1 = GetUserNameA(&DAT_00482f7c,&DStack_48);
  if (BVar1 != 0) {
    FUN_00423b10((byte *)s_Username____s_00467db8);
  }
  FUN_0042f7e0(0x1b);
  GlobalMemoryStatus(&_Stack_44);
  _DAT_00482fbc = _Stack_44.dwTotalPhys;
  DAT_00482fc4 = _Stack_44.dwMemoryLoad;
  DAT_00482fc0 = _Stack_44.dwAvailPhys;
  FUN_00423b10((byte *)s_Total_Physical_Memory____d_Kb_00467d94);
  FUN_00423b10((byte *)s_Available_Physical_Memory____d_K_00467d70);
  FUN_00423b10((byte *)s_Memory_Load__of_total_____d_00467d50);
  GetSystemInfo(&_Stack_24);
  _DAT_00482fb8 = _Stack_24.dwProcessorType;
  if (_Stack_24.dwProcessorType == 0x182) {
    pcVar3 = s_386_processor_installed_00467cd8;
  }
  else if (_Stack_24.dwProcessorType == 0x1e6) {
    pcVar3 = s_486_processor_installed_00467cf4;
  }
  else if (_Stack_24.dwProcessorType == 0x24a) {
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


