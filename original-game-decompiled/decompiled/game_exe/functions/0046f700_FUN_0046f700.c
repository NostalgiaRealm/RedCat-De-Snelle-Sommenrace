
/* ==== FUN_0046f700 @ 0046f700 ==== 
 * signature: undefined __stdcall FUN_0046f700(void)
 * body: 0046f700-0046f728
 */

void FUN_0046f700(void)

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
  FUN_0046f6b0();
  return;
}


