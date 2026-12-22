
/* ==== FUN_00492555 @ 00492555 ==== 
 * signature: undefined __stdcall FUN_00492555(void)
 * body: 00492555-0049257d
 */

void FUN_00492555(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_00492517();
  return;
}


