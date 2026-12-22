
/* ==== FUN_1000d7d7 @ 1000d7d7 ==== 
 * signature: bool __stdcall FUN_1000d7d7(void)
 * body: 1000d7d7-1000d8ae
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1000d7d7(void)

{
  HMODULE hModule;
  bool bVar1;
  
  if (DAT_1002f588 == 0) {
    hModule = GetModuleHandleA("USER32");
    if ((((hModule != (HMODULE)0x0) &&
         (_DAT_1002f570 = GetProcAddress(hModule,"GetSystemMetrics"), _DAT_1002f570 != (FARPROC)0x0)
         ) && (DAT_1002f574 = GetProcAddress(hModule,"MonitorFromWindow"),
              DAT_1002f574 != (FARPROC)0x0)) &&
       (((DAT_1002f578 = GetProcAddress(hModule,"MonitorFromRect"), DAT_1002f578 != (FARPROC)0x0 &&
         (_DAT_1002f57c = GetProcAddress(hModule,"MonitorFromPoint"), _DAT_1002f57c != (FARPROC)0x0)
         ) && ((_DAT_1002f584 = GetProcAddress(hModule,"EnumDisplayMonitors"),
               _DAT_1002f584 != (FARPROC)0x0 &&
               (DAT_1002f580 = GetProcAddress(hModule,"GetMonitorInfoA"),
               DAT_1002f580 != (FARPROC)0x0)))))) {
      DAT_1002f588 = 1;
      return true;
    }
    _DAT_1002f570 = (FARPROC)0x0;
    DAT_1002f574 = (FARPROC)0x0;
    DAT_1002f578 = (FARPROC)0x0;
    _DAT_1002f57c = (FARPROC)0x0;
    DAT_1002f580 = (FARPROC)0x0;
    _DAT_1002f584 = (FARPROC)0x0;
    DAT_1002f588 = 1;
    bVar1 = false;
  }
  else {
    bVar1 = DAT_1002f580 != (FARPROC)0x0;
  }
  return bVar1;
}


