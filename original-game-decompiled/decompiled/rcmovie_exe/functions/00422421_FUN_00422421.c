
/* ==== FUN_00422421 @ 00422421 ==== 
 * signature: undefined __stdcall FUN_00422421(void)
 * body: 00422421-00422449
 */

void FUN_00422421(void)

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
  FUN_004223e3();
  return;
}


