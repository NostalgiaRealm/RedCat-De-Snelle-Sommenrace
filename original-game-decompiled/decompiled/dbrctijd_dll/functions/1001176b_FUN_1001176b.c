
/* ==== FUN_1001176b @ 1001176b ==== 
 * signature: undefined __stdcall FUN_1001176b(void)
 * body: 1001176b-10011793
 */

void FUN_1001176b(void)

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
  FUN_1001172d();
  return;
}


