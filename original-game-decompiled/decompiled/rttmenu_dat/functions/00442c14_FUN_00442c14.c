
/* ==== FUN_00442c14 @ 00442c14 ==== 
 * signature: undefined __stdcall FUN_00442c14(void)
 * body: 00442c14-00442c3c
 */

void FUN_00442c14(void)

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
  FUN_00442bd6();
  return;
}


