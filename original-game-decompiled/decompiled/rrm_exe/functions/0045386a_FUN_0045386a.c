
/* ==== FUN_0045386a @ 0045386a ==== 
 * signature: undefined __stdcall FUN_0045386a(void)
 * body: 0045386a-00453892
 */

void FUN_0045386a(void)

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
  FUN_0045382c();
  return;
}


