
/* ==== FUN_00474420 @ 00474420 ==== 
 * signature: undefined __stdcall FUN_00474420(void)
 * body: 00474420-00474448
 */

void FUN_00474420(void)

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
  FUN_004743d0();
  return;
}


